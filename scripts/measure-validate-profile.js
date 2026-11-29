#!/usr/bin/env node
'use strict';

/**
 * Where does diagnostics time go? Runs the language server with
 * VERTEX_ADT_PROFILE=1 over a corpus root, pulls diagnostics for every .prg,
 * and reads `vertexadt/validateProfile` after each file (server/src/validate_profile.h).
 *
 * One workspace folder (the root; a custom folder breaks ##included_from), the
 * problem cap raised so no per-line family is skipped, files read as latin1.
 * Each pass opens every file once at a new version; the report is the median
 * pass per scope.
 *
 * Usage: node scripts/measure-validate-profile.js [--root C:\vxbd320] [--passes 3]
 *          [--exe path] [--strict] [--out report.json] [--limit N] [--only a.prg,b.prg]
 */

const fs = require('fs');
const path = require('path');
const { pathToFileURL } = require('url');
const { LspSession } = require('./lsp-golden-harness');

const args = process.argv.slice(2);
function arg(name, fallback) {
    const i = args.indexOf(name);
    return i >= 0 ? args[i + 1] : fallback;
}

const REPO = path.resolve(__dirname, '..');
const ROOT = path.resolve(arg('--root', 'C:/vxbd320'));
const PASSES = Number(arg('--passes', '3'));
const STRICT = args.includes('--strict');
const OUT = arg('--out', undefined);
const LIMIT = Number(arg('--limit', '0'));
// Comma-separated basenames (case-insensitive) to open instead of every file.
const ONLY = (arg('--only', '') || '').split(',').map((name) => name.trim().toLowerCase()).filter(Boolean);
const EXE = path.resolve(arg('--exe', process.env.VERTEX_ADT_LS_EXE || path.join(REPO, 'server/vertex-adt-ls.exe')));
const STARTUP_TIMEOUT_MS = 600000;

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

// The index covers the first custom tree under the root plus system.
function trees(root) {
    if (/^custom/i.test(path.basename(root))) {
        return [root];
    }
    const custom = fs.readdirSync(root, { withFileTypes: true })
        .filter((entry) => entry.isDirectory() && /^custom/i.test(entry.name))
        .map((entry) => entry.name)
        .sort()[0];
    return [custom && path.join(root, custom), path.join(root, 'system')].filter(Boolean);
}

function median(values) {
    if (values.length === 0) return 0;
    const sorted = [...values].sort((a, b) => a - b);
    const mid = Math.floor(sorted.length / 2);
    return sorted.length % 2 ? sorted[mid] : (sorted[mid - 1] + sorted[mid]) / 2;
}

const r2 = (x) => Math.round(x * 100) / 100;
const log = (msg) => process.stderr.write(`${msg}\n`);

async function waitFor(predicate, timeoutMs) {
    const start = Date.now();
    while (!predicate()) {
        if (Date.now() - start > timeoutMs) throw new Error('timed out waiting');
        await new Promise((resolve) => setTimeout(resolve, 20));
    }
}

async function main() {
    process.env.VERTEX_ADT_PROFILE = '1';
    const rootUri = pathToFileURL(ROOT).href;
    const session = LspSession.launch({
        executable: EXE,
        rootUri,
        extensionUri: pathToFileURL(REPO).href,
        workspaceFolders: [{ uri: rootUri, name: path.basename(ROOT) }],
    });
    let indexed = false;
    const original = session._replyToServerRequest.bind(session);
    session._replyToServerRequest = (message) => {
        if (/^workspace\/.*\/refresh$/.test(message.method)) {
            if (message.method === 'workspace/codeLens/refresh') indexed = true;
            session._write({ jsonrpc: '2.0', id: message.id, result: null });
            return;
        }
        original(message);
    };

    await session.initialize();
    const settings = { maxNumberOfProblems: 1000000 };
    if (STRICT) settings.strictMode = { enabled: true };
    session.didChangeConfiguration(settings);
    log(`waiting for the startup index walk (${ROOT})`);
    await waitFor(() => indexed, STARTUP_TIMEOUT_MS);

    const first = await session.request('vertexadt/validateProfile', { reset: true });
    if (!first.enabled) throw new Error('server profiling is off (VERTEX_ADT_PROFILE not seen)');

    let files = trees(ROOT).flatMap((tree) => walk(tree, []));
    if (ONLY.length > 0) files = files.filter((file) => ONLY.some((name) => path.basename(file).toLowerCase() === name));
    if (LIMIT > 0) files = files.slice(0, LIMIT);
    const texts = files.map((file) => fs.readFileSync(file, 'latin1'));
    log(`${files.length} files, ${PASSES} passes${STRICT ? ', strict' : ''}`);

    const passTotals = []; // per pass: name -> { ms, calls }
    const perFileValidateMs = files.map(() => []);
    for (let pass = 0; pass < PASSES; ++pass) {
        const totals = new Map();
        const passStart = Date.now();
        for (let i = 0; i < files.length; ++i) {
            const uri = pathToFileURL(files[i]).href;
            session.didOpen({ uri, languageId: 'vertexadt', version: pass + 1, text: texts[i] });
            try {
                await session.diagnostic(uri, 120000);
            } catch (err) {
                log(`  ${path.relative(ROOT, files[i])}: ${err.message || err}`);
            }
            session.didClose(uri);
            const profile = await session.request('vertexadt/validateProfile', { reset: true });
            for (const entry of profile.entries) {
                const row = totals.get(entry.name) || { ms: 0, calls: 0 };
                row.ms += entry.ms;
                row.calls += entry.calls;
                totals.set(entry.name, row);
                if (entry.name === 'validate') perFileValidateMs[i].push(entry.ms);
            }
        }
        passTotals.push(totals);
        log(`pass ${pass + 1}: ${((Date.now() - passStart) / 1000).toFixed(1)} s wall, validate ${r2((totals.get('validate') || { ms: 0 }).ms)} ms`);
    }

    const names = [...new Set(passTotals.flatMap((totals) => [...totals.keys()]))];
    const scopes = names.map((name) => ({
        name,
        ms: r2(median(passTotals.map((totals) => (totals.get(name) || { ms: 0 }).ms))),
        calls: (passTotals[0].get(name) || { calls: 0 }).calls,
    }));
    const validateMs = (scopes.find((scope) => scope.name === 'validate') || { ms: 0 }).ms;
    for (const scope of scopes) scope.share = validateMs ? r2((100 * scope.ms) / validateMs) : 0;
    scopes.sort((a, b) => b.ms - a.ms);

    const fileMedians = perFileValidateMs.map((values) => median(values));
    const slowest = files
        .map((file, i) => ({ file: path.relative(ROOT, file), ms: r2(fileMedians[i]) }))
        .sort((a, b) => b.ms - a.ms)
        .slice(0, 10);
    const report = {
        root: ROOT,
        exe: EXE,
        strict: STRICT,
        files: files.length,
        passes: PASSES,
        validateMs,
        medianFileValidateMs: r2(median(fileMedians)),
        p90FileValidateMs: r2([...fileMedians].sort((a, b) => a - b)[Math.floor(fileMedians.length * 0.9)] || 0),
        scopes,
        slowest,
    };

    console.log(`validate total ${validateMs} ms over ${files.length} files; median file ${report.medianFileValidateMs} ms, p90 ${report.p90FileValidateMs} ms`);
    console.log('scope'.padEnd(52) + 'ms'.padStart(11) + 'share%'.padStart(9) + 'calls'.padStart(12));
    for (const scope of scopes) {
        console.log(scope.name.padEnd(52) + String(scope.ms).padStart(11) + String(scope.share).padStart(9) + String(scope.calls).padStart(12));
    }
    console.log('slowest files:');
    for (const row of slowest) console.log(`  ${String(row.ms).padStart(9)} ms  ${row.file}`);
    if (OUT) fs.writeFileSync(OUT, JSON.stringify(report, null, 2));

    await session.shutdownAndExit().catch(() => session.kill());
}

main().catch((err) => {
    console.error(err.stack || err);
    process.exit(1);
});
