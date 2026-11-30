// Tests for client/out/adtDetection.js: recognising extensionless ADT programs by content.
// Run with: node --test scripts/adt-detection.test.js
const test = require('node:test');
const assert = require('node:assert/strict');
const path = require('path');
const { looksLikeAdtProgram, hasNoExtension } = require(path.join(__dirname, '..', 'client', 'out', 'adtDetection.js'));

const lines = (...rows) => rows.join('\r\n');
const banner = lines(
    '!***************************************************************',
    '! DOOR_LABEL / 2013-05-23 / Vertex Systems                     *',
    '!***************************************************************');

test('macro with debug switch and calls is a program', () => {
    assert.equal(looksLikeAdtProgram(lines(banner,
        'dbgswitch$ = vxsettings_key_value("CustomDebugSwitch")',
        'dbgswitch = dbgswitch$ ;!"[boolean]"',
        'if dbgswitch then',
        '  debug ./_auto_linebreak.dbg',
        'endif')), true);
});

test('##included_from alone is enough', () => {
    assert.equal(looksLikeAdtProgram(lines('##included_from $DIR_COMPLIBS/joint_sys5/free_hline', '', '! comment')), true);
});

test('section label program with iterator and single-line if', () => {
    assert.equal(looksLikeAdtProgram(lines('', '#GET_INTERFACE#', '',
        'It= new_iterator("",0,"ROLED","PARAMS")',
        'Param= next_item(It)',
        'if !Param then exit')), true);
});

test('straight-line program with several call assignments (no if)', () => {
    assert.equal(looksLikeAdtProgram(lines(
        'Width = mm_to_dwg(0.001)',
        'Depth  = mm_to_dwg(100)',
        'X1 = mm_to_dwg(20)')), true);
});

test('formula program with arithmetic and if/else', () => {
    assert.equal(looksLikeAdtProgram(lines('R = #R#', 'T = #T#', 'X = R/T', 'if X <= 0.1 then', '  KA = 0.31188', 'endif')), true);
});

test('program that branches on its own Language variable', () => {
    assert.equal(looksLikeAdtProgram(lines(
        'Language = get($LANGUAGE)',
        'if Language=0 then',
        '  File$ = "a.vxp"',
        'endif')), true);
});

test('program with a form section further down is still a program', () => {
    assert.equal(looksLikeAdtProgram(lines(
        '#JOINT_SHAPING#',
        'This= get_aux_object(#THIS#)',
        'if (This < 1) then exit',
        '#FORM#',
        'port_size= 2 30',
        'field(1)= "OFFSET" 1 1 1 10 4')), true);
});

test('form is not a program, even with a language block first', () => {
    assert.equal(looksLikeAdtProgram(lines(
        'charset= latin1',
        'if (language=0) then',
        '  set HEADER "Malliarkiston hakunaytto"',
        'endif',
        'port_size= 33 100',
        'field(1)= "CODE"  1+4 3 2 20 4')), false);
    assert.equal(looksLikeAdtProgram(lines('port_size= 33 100', 'if (language=0) then', '  set CODE "Code"', 'endif', 'text(1)=  0  0  {CODE}')), false);
});

test('list template is not a program', () => {
    assert.equal(looksLikeAdtProgram(lines('charset= latin1', '#SETUP#', 'order= -REV', '#SETUP#', '#FORMAT#', '(', 'REV A')), false);
});

test('detail defaults and dimensioning setups are not programs', () => {
    assert.equal(looksLikeAdtProgram(lines(banner, 'default= PIECE     JOIST', 'default= OP_SIDE   OP_TRIMMER', 'default= "SIDE~PUNCHTYPE = FHM" OP_TRIMMER')), false);
    assert.equal(looksLikeAdtProgram(lines('!', 'TYPE = OPENING_PIECES', 'INCL = END_POST(FIRST,LAST) ; JACKSTUD(FIRST,LAST)')), false);
});

test('setup file with language blocks and flag values is not a program', () => {
    assert.equal(looksLikeAdtProgram(lines(
        'window_y= w-76',
        'if language=0 then', '  window_header= "Piirteet"', 'else', '  window_header= "Features"', 'endif',
        'bevel= 0.1H -45')), false);
});

test('parameter table is not a program', () => {
    assert.equal(looksLikeAdtProgram(lines(
        'param = CALC_METHOD(1)     FORCE',
        'param = CALC_METHOD(2)     DEFORMATION',
        'param = CALC_METHOD(3)     DEF_WO_SLIP')), false);
});

test('binary database and plain prose are not programs', () => {
    assert.equal(looksLikeAdtProgram('VERTEXDBASE 2.0\r\n e   &  \r\nUSABLE_WIDTH'), false);
    assert.equal(looksLikeAdtProgram('abc\0def\r\nif x then\r\nY = get(Z)'), false);
    assert.equal(looksLikeAdtProgram('GNU GENERAL PUBLIC LICENSE\r\nVersion 3, 29 June 2007'), false);
});

test('BOM at the start is ignored', () => {
    assert.equal(looksLikeAdtProgram('\uFEFF##included_from parent'), true);
});

test('evidence past the scan window does not count', () => {
    const filler = Array(250).fill('! comment').join('\n');
    assert.equal(looksLikeAdtProgram(filler + '\nif x then\nY = get(Z)\n'), false);
});

test('hasNoExtension', () => {
    assert.equal(hasNoExtension('C:/vxbd320/customlbab/macros/door_label'), true);
    assert.equal(hasNoExtension('C:\\vxbd320\\macros\\door_label'), true);
    assert.equal(hasNoExtension('.gitignore'), true);
    assert.equal(hasNoExtension('C:/x/door_label.txt'), false);
    assert.equal(hasNoExtension('C:/some.dir/door_label'), true);
});
