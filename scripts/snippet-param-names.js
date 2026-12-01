'use strict';

/**
 * Parameter names from a keywords.json `insertText` snippet
 * (docs/adr/0034-parameter-names-from-keyword-snippets.md).
 *
 * `pnt_to_plane(${1:outP},${2:inP})`     -> inside ['outP', 'inP'], after []
 * `point(${1:out_Index}) ${2:in_X},${3}` -> inside ['out_Index'], after ['in_X', null]
 *
 * - A slot is the text between commas (depth 1 inside the parentheses, depth 0
 *   after them), outside quotes. Its name is its first named placeholder.
 * - A placeholder whose default holds another placeholder is expanded in place,
 *   so `"x"${4:, ${5:Thickness}}` adds a slot named `Thickness`.
 * - A bare `${N}` / `$N`, a choice `${N|a,b|}`, or a repeat of an earlier tab
 *   stop number names nothing (null).
 * - Quotes around a placeholder are ignored: `"${2:Library}"` is `Library`.
 */

function parseSnippet(text, start, stopAtBrace) {
    const tokens = [];
    let i = start;
    while (i < text.length) {
        const ch = text[i];
        if (stopAtBrace && ch === '}') {
            return { tokens, next: i + 1 };
        }
        if (ch === '\\' && i + 1 < text.length) {
            tokens.push({ ch: text[i + 1] });
            i += 2;
            continue;
        }
        if (ch === '$') {
            const bare = /^\$(\d+)/.exec(text.slice(i));
            if (bare) {
                tokens.push({ num: Number(bare[1]), name: null });
                i += bare[0].length;
                continue;
            }
            const head = /^\$\{(\d+)([:}|])/.exec(text.slice(i));
            if (head) {
                const num = Number(head[1]);
                i += head[0].length;
                if (head[2] === '}') {
                    tokens.push({ num, name: null });
                } else if (head[2] === '|') {
                    const end = text.indexOf('|}', i);
                    i = end < 0 ? text.length : end + 2;
                    tokens.push({ num, name: null });
                } else {
                    const inner = parseSnippet(text, i, true);
                    i = inner.next;
                    if (inner.tokens.some((t) => t.num !== undefined)) {
                        tokens.push(...inner.tokens);
                    } else {
                        const name = inner.tokens.map((t) => t.ch).join('').trim();
                        tokens.push({ num, name: name || null });
                    }
                }
                continue;
            }
        }
        tokens.push({ ch });
        i += 1;
    }
    return { tokens, next: i };
}

function splitSlots(tokens) {
    const slots = [];
    let current = [];
    let depth = 0;
    let quote = null;
    for (const token of tokens) {
        const ch = token.ch;
        if (ch !== undefined) {
            if (quote) {
                if (ch === quote) {
                    quote = null;
                }
            } else if (ch === '"' || ch === '\'') {
                quote = ch;
            } else if (ch === '(' || ch === '[') {
                depth += 1;
            } else if (ch === ')' || ch === ']') {
                depth -= 1;
            } else if (ch === ',' && depth === 0) {
                slots.push(current);
                current = [];
                continue;
            }
        }
        current.push(token);
    }
    slots.push(current);
    const isBlank = (slot) => slot.every((t) => t.ch !== undefined && /\s/.test(t.ch));
    if (slots.length === 1 && isBlank(slots[0])) {
        return [];
    }
    return slots.map((slot) => {
        const named = slot.find((t) => t.num !== undefined && t.name);
        return named ? named.name : null;
    });
}

function snippetParamNames(insertText) {
    const { tokens } = parseSnippet(insertText, 0, false);
    const seen = new Set();
    for (const token of tokens) {
        if (token.num === undefined) {
            continue;
        }
        if (seen.has(token.num)) {
            token.name = null;
        }
        seen.add(token.num);
    }
    const hasPlaceholder = seen.size > 0;

    let i = 0;
    while (i < tokens.length && tokens[i].ch !== undefined && /[A-Za-z0-9_]/.test(tokens[i].ch)) {
        i += 1;
    }
    let j = i;
    while (j < tokens.length && tokens[j].ch !== undefined && /\s/.test(tokens[j].ch)) {
        j += 1;
    }
    let inside = [];
    let afterStart = i;
    if (j < tokens.length && tokens[j].ch === '(') {
        let depth = 0;
        let quote = null;
        let close = -1;
        for (let k = j; k < tokens.length; k += 1) {
            const ch = tokens[k].ch;
            if (ch === undefined) {
                continue;
            }
            if (quote) {
                if (ch === quote) {
                    quote = null;
                }
            } else if (ch === '"' || ch === '\'') {
                quote = ch;
            } else if (ch === '(') {
                depth += 1;
            } else if (ch === ')') {
                depth -= 1;
                if (depth === 0) {
                    close = k;
                    break;
                }
            }
        }
        const end = close < 0 ? tokens.length : close;
        inside = splitSlots(tokens.slice(j + 1, end));
        afterStart = close < 0 ? tokens.length : close + 1;
    }
    const after = splitSlots(tokens.slice(afterStart));
    return { inside, after, hasPlaceholder };
}

module.exports = { snippetParamNames };
