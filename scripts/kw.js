#!/usr/bin/env node
// Query server/catalog/keywords.json (and commands.json) without reading the 7,000-line file.
//
//   node scripts/kw.js get <label> [label...]       full entry + its line in keywords.json, plus commands.json structure
//   node scripts/kw.js find <regex> [--field f]     one line per match; f = label (default) | detail | documentation | insertText | all
//   node scripts/kw.js list [start] [count] [--field f]   entries by index, one per line, for reviewing in batches (default 0 20)
//   node scripts/kw.js count
//
// Line numbers point at the entry's "label" line, so the Edit tool can target it directly.
'use strict';
const fs = require('fs');
const path = require('path');

const dir = path.join(__dirname, '..', 'server', 'catalog');
const kwFile = path.join(dir, 'keywords.json');
const text = fs.readFileSync(kwFile, 'utf8');
const entries = JSON.parse(text);
const commands = JSON.parse(fs.readFileSync(path.join(dir, 'commands.json'), 'utf8'));

// The i-th top-level "label" line belongs to entries[i] (entries are flat objects).
const labelLines = [];
text.split(/\r?\n/).forEach((l, i) => { if (/^\s{2,4}"label"\s*:/.test(l)) labelLines.push(i + 1); });
const lineOf = labelLines.length === entries.length ? (i) => labelLines[i] : () => '?';

const args = process.argv.slice(2);
const fieldIdx = args.indexOf('--field');
const field = fieldIdx >= 0 ? args.splice(fieldIdx, 2)[1] : null;
const [cmd, ...rest] = args;

const one = (s, n) => String(s == null ? '' : s).replace(/\s+/g, ' ').slice(0, n);
const brief = (e, i, f) => `${i}\tL${lineOf(i)}\t${e.label}\t${one(f ? e[f] : e.detail, 140)}`;

switch (cmd) {
  case 'get':
    for (const label of rest) {
      const hits = entries.map((e, i) => [e, i]).filter(([e]) => e.label === label);
      if (!hits.length) console.log(`${label}: not in keywords.json`);
      for (const [e, i] of hits) console.log(`== ${label}  (index ${i}, keywords.json line ${lineOf(i)})\n${JSON.stringify(e, null, 2)}`);
      if (commands[label]) console.log(`-- commands.json ${label}:\n${JSON.stringify(commands[label], null, 2)}`);
    }
    break;
  case 'find': {
    const re = new RegExp(rest[0], 'i');
    const f = field || 'label';
    entries.forEach((e, i) => {
      const hay = f === 'all' ? JSON.stringify(e) : String(e[f] || '');
      if (re.test(hay)) console.log(brief(e, i, f === 'all' || f === 'label' ? null : f));
    });
    break;
  }
  case 'list': {
    const start = Number(rest[0] || 0), count = Number(rest[1] || 20);
    entries.slice(start, start + count).forEach((e, k) => console.log(brief(e, start + k, field)));
    break;
  }
  case 'count':
    console.log(`${entries.length} keywords, ${Object.keys(commands).length} commands`);
    break;
  default:
    console.log(fs.readFileSync(__filename, 'utf8').split('\n').slice(1, 9).join('\n'));
    process.exitCode = 1;
}
