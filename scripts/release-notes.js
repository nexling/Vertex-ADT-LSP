// Prints the GitHub release notes for HEAD: install steps, then the
// CHANGELOG_ADT.md entries added since the previous v* tag.
const { execFileSync } = require('child_process');
const fs = require('fs');
const path = require('path');

const REPO = path.resolve(__dirname, '..');
const CHANGELOG = 'CHANGELOG_ADT.md';

const git = (...args) =>
    execFileSync('git', args, { cwd: REPO, encoding: 'utf8', stdio: ['ignore', 'pipe', 'ignore'] });

function previousTag() {
    try {
        return git('describe', '--tags', '--abbrev=0', '--match', 'v*', 'HEAD^').trim();
    } catch {
        return null; // first release
    }
}

// Every entry is one line, so entries added to an already released date
// section are found too.
function newEntries(current, previous) {
    const released = new Set(previous.split(/\r?\n/));
    const out = [];
    let heading = null;
    for (const line of current.split(/\r?\n/)) {
        if (line.startsWith('## ')) {
            heading = line;
        } else if (heading && line.trim() && !released.has(line)) {
            if (heading !== out.heading) {
                out.push('', heading);
                out.heading = heading;
            }
            out.push(line);
        }
    }
    return out.join('\n').trim();
}

const tag = previousTag();
const entries = tag
    ? newEntries(fs.readFileSync(path.join(REPO, CHANGELOG), 'utf8'), git('show', `${tag}:${CHANGELOG}`))
    : '';

console.log(`**Install (Windows x64):** download the \`.vsix\` below. In VS Code or Cursor, open the Command Palette (Ctrl+Shift+P), run **Extensions: Install from VSIX...** and pick the file. Install a newer version the same way.

${entries || `See \`${CHANGELOG}\` for the changes.`}`);
