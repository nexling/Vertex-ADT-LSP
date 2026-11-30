'use strict';

/**
 * Native goldens for math in set_*_param values: `+ - * /` outside quotes and
 * parentheses in the value slot of set_obj_param, set_djparam,
 * set_joint_param, set_macro_param or set_pnt_param is a warning on that
 * argument only (Vertex stores the text, it does not evaluate it). Number
 * literals (`-1`, `+5`, `1e-3`), quoted text, index arithmetic and the Mode
 * slot are left alone, and a line that already has a syntax error gets no
 * warning. Fixture: test-fixtures/math-in-set-param.
 */

const fs = require('fs');
const path = require('path');
const { pathToFileURL } = require('url');
const { LspSession } = require('../lsp-golden-harness');

const ROOT = path.resolve(__dirname, '../..');
const FIXTURE = path.join(ROOT, 'test-fixtures', 'math-in-set-param');
const CUSTOM = path.join(FIXTURE, 'custom');
const ROOT_URI = pathToFileURL(FIXTURE).href;
const CODE = 'vertexadt/math-in-set-param';

function assert(condition, message) {
    if (!condition) {
        throw new Error(message);
    }
}

function assertEqual(actual, expected, message) {
    const a = JSON.stringify(actual);
    const e = JSON.stringify(expected);
    assert(a === e, `${message}: expected ${e}, got ${a}`);
}

function messageOf(item) {
    return typeof item.message === 'string' ? item.message : (item.message && item.message.value) || '';
}

// "16:29-46" per math warning.
function summary(items) {
    return (items || [])
        .filter((item) => item.code === CODE)
        .map((item) => `${item.range.start.line}:${item.range.start.character}-${item.range.end.character}`);
}

const FIXTURE_WANT = [
    '16:29-46', // set_obj_param halfwidthofdoor/2
    '17:29-32', // a+b
    '18:29-31', // -x
    '19:22-25', // set_djparam a*b
    '20:26-29', // set_joint_param a-b
    '21:26-29', // set_macro_param a/b
    '22:29-34', // set_pnt_param P1+P2
];

async function main() {
    const session = LspSession.launch({
        rootUri: ROOT_URI,
        extensionUri: pathToFileURL(ROOT).href,
        workspaceFolders: [{ uri: ROOT_URI, name: 'math-in-set-param' }],
    });
    try {
        await session.initialize();
        session.didChangeConfiguration({ diagnostics: { maxNumberOfProblems: 100000 } });
        await session.waitQuiet(200);

        const file = path.join(CUSTOM, 'math_in_set_param.prg');
        const uri = pathToFileURL(file).href;
        session.didOpen({ uri, languageId: 'vertexadt', version: 1, text: fs.readFileSync(file, 'utf8') });
        const report = await session.diagnostic(uri);
        assertEqual(summary(report.items), FIXTURE_WANT, 'fixture warnings');
        const first = report.items.find((d) => d.code === CODE);
        assertEqual(messageOf(first),
            'Math is not evaluated in the set_obj_param value; compute it into a variable first'
            + ' (e.g. tmp = halfwidthofdoor/2)',
            'message');
        assertEqual(first.severity, 2, 'warning severity');
        const otherProblems = report.items.filter((d) => d.code !== CODE && d.severity <= 2);
        assertEqual(otherProblems.map((d) => `${d.range.start.line}: ${messageOf(d)}`), [],
            'no other errors or warnings in the fixture');
        session.didClose(uri);

        const badUri = pathToFileURL(path.join(CUSTOM, '.golden-math-syntax-error.prg')).href;
        session.didOpen({
            uri: badUri,
            languageId: 'vertexadt',
            version: 1,
            text: 'beam = 0\r\nw = 1\r\nset_obj_param(beam) "PDIST", w/2, 1, 2, 3, 4\r\n',
        });
        const bad = await session.diagnostic(badUri);
        assertEqual(summary(bad.items), [], 'syntax error suppresses the warning');
        assert(bad.items.some((d) => d.severity === 1 && d.range.start.line === 2), 'syntax error reported');
        session.didClose(badUri);

        await session.shutdownAndExit();
    } catch (err) {
        session.kill();
        throw err;
    }
}

module.exports = { run: main };

if (require.main === module) {
    main().then(
        () => console.log('lsp golden: 67-math-in-set-param passed'),
        (err) => {
            console.error(err.stack || err.message || err);
            process.exit(1);
        }
    );
}
