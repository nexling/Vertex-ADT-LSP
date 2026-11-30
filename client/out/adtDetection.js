"use strict";
/**
 * Recognising a Vertex ADT program by its content, for files without an ADT extension
 * (macros, component programs and sysprogs are often named just "door_label").
 *
 * Vertex folders also hold extensionless files that are not ADT programs: forms (text(1)=),
 * list/report templates (#SETUP# / #FORMAT#), detail defaults (default= ...), dimensioning
 * setups (TYPE = ...) and binary databases (VERTEXDBASE). The rules below need real program
 * structure, so those stay plain text.
 */
Object.defineProperty(exports, "__esModule", { value: true });
exports.hasNoExtension = exports.looksLikeAdtProgram = void 0;

/** How many lines from the top are looked at. */
const SCAN_LINES = 200;

/** `##included_from <parent>` only appears in ADT include files. Enough on its own. */
const INCLUDED_FROM = /^\s*##included_from\s+\S/i;
/**
 * `if (language=0) then ... endif`: the language block forms and setup files open with.
 * Before any code is seen it is skipped entirely, so it doesn't count as program structure.
 */
const LANGUAGE_IF = /^\s*if\s*\(?\s*language\s*=/i;
const ENDIF = /^\s*endif\b/i;
/** Block structure: if ... then, else, endif, loop, endloop, exitif. */
const CONTROL = /^\s*(?:if\b.*\bthen\b|else\b|endif\b|loop\b|endloop\b|exitif\b)/i;
/**
 * A statement that starts with an ADT command keyword. `set` is left out: forms open with
 * `if (language=0) then set HEADER "..."` blocks, so it says nothing about programs.
 */
const STATEMENT = /^\s*(?:debug|exit|return|goto|break)\b/i;
/**
 * Assignment from a function call: `Label$ = get(SYM)`, `It= new_iterator(...)`.
 * Not a parameter table row such as `param = CALC_METHOD(1)     FORCE` (bare word after the call).
 */
const CALL_ASSIGN = /^\s*[A-Za-z_]\w*\$?\s*=\s*!?[A-Za-z_]\w*\s*\((?!.*\)\s+\w+\s*$)/;
/**
 * Assignment to a string variable (`Detail$= "dir=LEFT"`) or of arithmetic (`X = R/T`).
 * Form and setup keys (`order= PROJ_ID`, `TYPE = OPENING_PIECES`) are neither.
 */
const EXPR_ASSIGN = /^\s*(?:[A-Za-z_]\w*\$\s*=|[A-Za-z_]\w*\s*=\s*[-+]?(?:\d+(?:\.\d*)?|[A-Za-z_]\w*)\s*[-+*\/]\s*[\w.(])/;
/** A program without if/loop near the top still counts when it has this many call assignments. */
const MIN_CALL_ASSIGNS = 3;
/** Procedure call with output list: `get_vxgeom_tan(TL) Lgeom,CL`. */
const PROC_CALL = /^\s*[A-Za-z_]\w*\s*\([^)]*\)\s+\S/;
/**
 * Not-a-program evidence: a form-only setting (port_size=, text_font=, ...), an indexed form
 * element (text(1)=, field(3)=), or a list template section (#SETUP#, #FORMAT#). Forms and
 * templates may hold `if ... then` blocks, so such a line seen before the code evidence wins.
 */
const FORM_LINE = /^\s*(?:(?:port_size|vxdbase_winstyle|has_pulldowns|text_font|field_font)\s*=|(?:opt_)?(?:text|field|pushbutton|button|group|image|bgimage|preview|page_header|page_listview|listview)\s*\(\s*\d+\s*\)\s*=|#(?:SETUP|FORMAT)#\s*$)/i;

/**
 * True when the text looks like an ADT program: it has an `##included_from` line, or near
 * the top it has block structure (if/endif/loop) together with ordinary code (a function-call
 * assignment, a procedure call, or a debug/exit statement), or several function-call
 * assignments (`Depth = get(W_ROUGH)`). A form or list-template line seen before that evidence
 * is complete rules it out; a program with a form section further down still counts.
 */
function looksLikeAdtProgram(text) {
    const head = text.replace(/^﻿/, '');
    if (head.startsWith('VERTEXDBASE') || head.slice(0, 4096).includes('\0')) {
        return false;
    }
    let control = false;
    let code = false;
    let callAssigns = 0;
    let callOrStatement = false;
    let inLanguageBlock = false;
    for (const line of head.split(/\r?\n/, SCAN_LINES)) {
        if (FORM_LINE.test(line)) {
            return false;
        }
        if (inLanguageBlock) {
            inLanguageBlock = !ENDIF.test(line);
            continue;
        }
        // A program may branch on its own Language variable (`Language = get($LANGUAGE)`),
        // so the block is only skipped before a call or statement is seen.
        if (!callOrStatement && LANGUAGE_IF.test(line)) {
            inLanguageBlock = true;
            continue;
        }
        if (INCLUDED_FROM.test(line)) {
            return true;
        }
        if (CONTROL.test(line)) {
            control = true;
        }
        else if (CALL_ASSIGN.test(line)) {
            code = callOrStatement = true;
            callAssigns++;
        }
        else if (PROC_CALL.test(line) || STATEMENT.test(line)) {
            code = callOrStatement = true;
        }
        else if (EXPR_ASSIGN.test(line)) {
            code = true;
        }
        if ((control && code) || callAssigns >= MIN_CALL_ASSIGNS) {
            return true;
        }
    }
    return false;
}
exports.looksLikeAdtProgram = looksLikeAdtProgram;

/** True when the file name has no extension ("door_label", not "door_label.txt"). Leading dots don't count. */
function hasNoExtension(fileName) {
    const base = fileName.split(/[\\/]/).pop() || '';
    return !base.replace(/^\.+/, '').includes('.');
}
exports.hasNoExtension = hasNoExtension;
