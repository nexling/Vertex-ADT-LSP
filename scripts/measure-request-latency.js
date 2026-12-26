#!/usr/bin/env node
'use strict';

/**
 * Time every editor request against the language-server executable, and record
 * the answers so two builds can be compared byte for byte.
 *
 * Latency (default): for the largest .prg files plus a few named ones, types one
 * character per sample and times each request on the fresh version, so nothing
 * is answered from the version cache. `edit+diag+tokens` is what VS Code does
 * after a keystroke.
 *
 * Answers (--dump file): opens every .prg under the root and writes one line per
 * answer. Run it once per build (the runs can overlap) and diff the files.
 *
 * Usage: node scripts/measure-request-latency.js [--root C:\vxbd320] [--custom customlbab]
 *          [--exe path] [--strict] [--runs 5] [--top 8] [--budget 16] [--cap 1000] [--dump answers.txt]
 */

const crypto = require('crypto');
const fs = require('fs');
const path = require('path');
const { pathToFileURL } = require('url');
const { LspSession } = require('./lsp-golden-harness');

const args = process.argv.slice(2);
function arg(name, fallback) {
    const i = args.indexOf(name);
    return i >= 0 ? args[i + 1] : fallback;
}

const ROOT = path.resolve(arg('--root', 'C:/vxbd320'));
const CUSTOM = arg('--custom', 'customlbab');
const FOLDERS = [CUSTOM, 'system', CUSTOM.replace(/^custom/i, 'user')]
    .filter((name) => fs.existsSync(path.join(ROOT, name)));
const RUNS = Number(arg('--runs', '5'));
const TOP = Number(arg('--top', '8'));
const BUDGET = Number(arg('--budget', '16'));
const DUMP = arg('--dump', undefined);
const LONG = 600000;
const SETTINGS = {
    vertexadt: {
        strictMode: { enabled: args.includes('--strict') },
        calls: { requireCommonIndexes: args.includes('--strict') },
        diagnostics: { maxNumberOfProblems: Number(arg('--cap', '1000')) },
    },
};
// Small files that are slow because of what they include and call.
const NAMED = ['splitOrCutProfileWithMacro.prg', 'robustvindtopplate.prg', 'closetimedb.prg', 'PICK_DET_AREA_EMI.prg'];

const now = () => Number(process.hrtime.bigint()) / 1e6;
const median = (xs) => [...xs].sort((a, b) => a - b)[Math.floor(xs.length / 2)];

function walk(dir, out) {
    for (const entry of fs.readdirSync(dir, { withFileTypes: true })) {
        const full = path.join(dir, entry.name);
        if (entry.isDirectory()) {
            walk(full, out);
        } else if (/\.prg$/i.test(entry.name)) {
            out.push(full);
        }
    }
    return out;
}

function launch() {
    const folders = FOLDERS.map((name) => ({ uri: pathToFileURL(path.join(ROOT, name)).href, name }));
    const session = LspSession.launch({
        executable: arg('--exe', undefined),
        rootUri: folders[0].uri,
        workspaceFolders: folders,
    });
    session.refreshes = 0;
    const original = session._replyToServerRequest.bind(session);
    session._replyToServerRequest = (message) => {
        if (/^workspace\/.*\/refresh$/.test(message.method)) {
            if (message.method === 'workspace/codeLens/refresh') session.refreshes += 1;
            session._write({ jsonrpc: '2.0', id: message.id, result: null });
        } else if (message.method === 'workspace/configuration') {
            const items = (message.params && message.params.items) || [];
            session._write({
                jsonrpc: '2.0',
                id: message.id,
                result: items.map((item) => (item.section || '').split('.').filter(Boolean)
                    .reduce((value, key) => (value || {})[key], SETTINGS) || {}),
            });
        } else {
            original(message);
        }
    };
    return session;
}

// Identifiers spread evenly over the code lines of a file.
function positions(lines, count) {
    const sites = [];
    lines.forEach((line, index) => {
        const match = /^\s*([A-Za-z_]\w+)\s*[=(]/.exec(line);
        if (match) sites.push({ line: index, character: line.indexOf(match[1]) + match[1].length });
    });
    if (!sites.length) return [{ line: 0, character: 0 }];
    return Array.from({ length: count }, (_, i) => sites[Math.floor(((i + 0.5) * sites.length) / count)]);
}

function requests(uri, lines) {
    const textDocument = { uri };
    const end = lines.length - 1;
    const at = (method, extra) => (position) => [method, { textDocument, position, ...extra }];
    const range = (from, to) => ({ start: { line: from, character: 0 }, end: { line: to, character: 0 } });
    return {
        diagnostic: () => ['textDocument/diagnostic', { textDocument }],
        tokens: () => ['textDocument/semanticTokens/full', { textDocument }],
        tokensRange: (p) => ['textDocument/semanticTokens/range', { textDocument, range: range(p.line, Math.min(end, p.line + 60)) }],
        hover: at('textDocument/hover'),
        completion: at('textDocument/completion'),
        signature: at('textDocument/signatureHelp'),
        highlight: at('textDocument/documentHighlight'),
        definition: at('textDocument/definition'),
        references: at('textDocument/references', { context: { includeDeclaration: true } }),
        links: () => ['textDocument/documentLink', { textDocument }],
        codeLens: () => ['textDocument/codeLens', { textDocument }],
        codeAction: (p) => ['textDocument/codeAction', { textDocument, range: range(p.line, p.line), context: { diagnostics: [] } }],
        formatting: () => ['textDocument/formatting', { textDocument, options: { tabSize: 2, insertSpaces: true } }],
    };
}

async function start() {
    const session = launch();
    const begin = now();
    await session.initialize(LONG);
    const initialized = now();
    session.didChangeConfiguration(SETTINGS);
    while (!session.refreshes) await new Promise((r) => setTimeout(r, 1));
    console.error(`initialize ${(initialized - begin).toFixed(1)} ms, startup index walk ${(now() - initialized).toFixed(1)} ms`);
    await session.waitQuiet(500);
    return session;
}

async function latency(session, files) {
    const worst = new Map();
    for (const file of files) {
        const uri = pathToFileURL(file).href;
        const text = fs.readFileSync(file, 'latin1');
        const lines = text.split(/\r?\n/);
        const spots = positions(lines, RUNS);
        let version = 1;
        const row = {};
        const record = (name, ms) => (row[name] ||= []).push(ms);

        const opened = now();
        session.didOpen({ uri, version, text });
        await session.request('textDocument/diagnostic', { textDocument: { uri } }, LONG);
        record('open', now() - opened);

        const type = () => {
            version += 1;
            const at = { line: spots[0].line, character: spots[0].character };
            const insert = version % 2 === 0;
            const change = insert
                ? { range: { start: at, end: at }, text: 'x' }
                : { range: { start: at, end: { ...at, character: at.character + 1 } }, text: '' };
            session.didChange({ uri, version, contentChanges: [change] });
        };
        const kinds = requests(uri, lines);
        for (let run = 0; run < RUNS; run += 1) {
            await session.waitQuiet(20);
            const from = now();
            type();
            await Promise.all([kinds.diagnostic(), kinds.tokens()].map(([m, p]) => session.request(m, p, LONG)));
            record('edit+diag+tokens', now() - from);
        }
        for (const [name, make] of Object.entries(kinds)) {
            for (let run = 0; run < RUNS; run += 1) {
                type();
                const [method, params] = make(spots[run]);
                const from = now();
                const answer = await session.requestAllowError(method, params, LONG);
                if (answer.error) throw new Error(`${method}: ${answer.error.message}`);
                record(name, now() - from);
            }
        }
        session.didClose(uri);

        const cells = Object.entries(row).map(([name, samples]) => {
            const ms = median(samples);
            if (ms > (worst.get(name)?.ms ?? 0)) worst.set(name, { ms, file: path.basename(file) });
            return `${name} ${ms.toFixed(1)}${ms > BUDGET ? '*' : ''}`;
        });
        console.log(`${path.basename(file)} (${lines.length} lines)\n  ${cells.join('  ')}`);
    }
    console.log(`\nworst median per request (* over ${BUDGET} ms)`);
    for (const [name, { ms, file }] of worst) {
        console.log(`  ${name.padEnd(18)}${ms.toFixed(1).padStart(8)} ms${ms > BUDGET ? ' *' : '  '} ${file}`);
    }
}

async function dump(session, files) {
    const out = fs.createWriteStream(DUMP);
    for (const file of files) {
        const uri = pathToFileURL(file).href;
        const text = fs.readFileSync(file, 'latin1');
        const lines = text.split(/\r?\n/);
        session.didOpen({ uri, version: 1, text });
        for (const [name, make] of Object.entries(requests(uri, lines))) {
            if (name === 'references') continue; // searched below, on fewer files
            for (const spot of make.length ? positions(lines, 3) : [null]) {
                const [method, params] = make(spot);
                const answer = JSON.stringify(await session.requestAllowError(method, params, LONG));
                const shown = answer.length > 2000 ? crypto.createHash('sha1').update(answer).digest('hex') : answer;
                out.write(`${path.relative(ROOT, file)}\t${name}\t${spot ? spot.line : ''}\t${shown}\n`);
            }
        }
        if (text.length > 40000) {
            const [method, params] = requests(uri, lines).references(positions(lines, 1)[0]);
            out.write(`${path.relative(ROOT, file)}\treferences\t${JSON.stringify(await session.requestAllowError(method, params, LONG))}\n`);
        }
        session.didClose(uri);
    }
    await new Promise((resolve) => out.end(resolve));
    console.log(`${files.length} files written to ${DUMP}`);
}

async function main() {
    const files = FOLDERS.flatMap((name) => walk(path.join(ROOT, name), []));
    const session = await start();
    if (DUMP) {
        await dump(session, files.sort());
    } else {
        const named = NAMED.map((name) => files.find((file) => path.basename(file) === name)).filter(Boolean);
        const largest = files
            .map((file) => ({ file, size: fs.statSync(file).size }))
            .sort((a, b) => b.size - a.size)
            .slice(0, TOP)
            .map(({ file }) => file);
        await latency(session, [...new Set([...largest, ...named])]);
    }
    await session.shutdownAndExit(LONG);
}

main().catch((err) => {
    console.error(err && err.stack ? err.stack : err);
    process.exit(1);
});
