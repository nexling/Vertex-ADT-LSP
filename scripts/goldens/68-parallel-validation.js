'use strict';

/**
 * Parallel against serial validation (docs/adr/0035): a long file gets the
 * same diagnostics and semantic tokens, in the same order, from the default
 * server and from one with VERTEX_ADT_SERIAL=1. Checked below, at and above
 * the maxNumberOfProblems cap, and after an edit, because the parallel run
 * throws its work away when it would reach the cap.
 *
 * The text is a few fixture programs with many problems, repeated until it is
 * well over the line count where validation goes parallel (400).
 */

const fs = require('fs');
const path = require('path');
const { pathToFileURL } = require('url');
const { LspSession } = require('../lsp-golden-harness');

const ROOT = path.resolve(__dirname, '../..');
const FIXTURES = path.join(ROOT, 'test-fixtures');
const FIXTURE = path.join(FIXTURES, 'math-in-set-param');
const ROOT_URI = pathToFileURL(FIXTURE).href;
const CAPS = [100000, 1, 7, 60];
const PROGRAMS = [
    'typed-iterators/custom/typed_iterators.prg',
    'math-in-set-param/custom/math_in_set_param.prg',
    'self-reassign-types/custom/self_reassign.prg',
    'bracket-balance/bracket_balance.prg',
    'if-logical-operators/valid_parenthesized_mix.prg',
    'unclosed-resources/custom/drawing_chain.prg',
];

function assert(condition, message) {
    if (!condition) {
        throw new Error(message);
    }
}

function longText() {
    const block = PROGRAMS.flatMap((name) =>
        fs.readFileSync(path.join(FIXTURES, name), 'utf8').split(/\r?\n/));
    const lines = Array.from({ length: 10 }, () => block).flat();
    assert(lines.length > 1200, `fixture text too short: ${lines.length} lines`);
    return lines.join('\n');
}

async function answers(serial, text) {
    const before = process.env.VERTEX_ADT_SERIAL;
    if (serial) {
        process.env.VERTEX_ADT_SERIAL = '1';
    } else {
        delete process.env.VERTEX_ADT_SERIAL;
    }
    const session = LspSession.launch({
        rootUri: ROOT_URI,
        extensionUri: pathToFileURL(ROOT).href,
        workspaceFolders: [{ uri: ROOT_URI, name: 'parallel-validation' }],
    });
    if (before === undefined) {
        delete process.env.VERTEX_ADT_SERIAL;
    } else {
        process.env.VERTEX_ADT_SERIAL = before;
    }
    const out = [];
    try {
        await session.initialize();
        await session.waitQuiet(200);
        const uri = pathToFileURL(path.join(FIXTURE, 'custom', 'parallel_long.prg')).href;
        session.didOpen({ uri, languageId: 'vertexadt', version: 1, text });
        let version = 1;
        for (const cap of CAPS) {
            session.didChangeConfiguration({ diagnostics: { maxNumberOfProblems: cap } });
            for (const suffix of ['', '\nif (a = 1) then\nx = undefined_name\n']) {
                version += 1;
                session.didChange({
                    uri,
                    version,
                    contentChanges: [{ text: text + suffix }],
                });
                const report = await session.request('textDocument/diagnostic', { textDocument: { uri } });
                const tokens = await session.request('textDocument/semanticTokens/full', { textDocument: { uri } });
                out.push({ cap, count: report.items.length, items: report.items, tokens: tokens.data });
            }
        }
    } finally {
        await session.shutdownAndExit();
    }
    return out;
}

async function main() {
    const text = longText();
    const [parallel, serial] = [await answers(false, text), await answers(true, text)];
    assert(serial[0].count > 60, `want more problems than the caps, got ${serial[0].count}`);
    serial.forEach((want, i) => {
        const got = parallel[i];
        const at = `cap ${want.cap}, answer ${i}`;
        assert(got.count === want.count, `${at}: ${want.count} problems serial, ${got.count} parallel`);
        assert(JSON.stringify(got.items) === JSON.stringify(want.items), `${at}: diagnostics differ`);
        assert(JSON.stringify(got.tokens) === JSON.stringify(want.tokens), `${at}: semantic tokens differ`);
    });
    console.log(`parallel validation: ok (${serial.map((a) => `${a.cap}:${a.count}`).join(' ')})`);
}

if (require.main === module) {
    main().catch((error) => {
        console.error(error);
        process.exit(1);
    });
}

module.exports = { run: main };
