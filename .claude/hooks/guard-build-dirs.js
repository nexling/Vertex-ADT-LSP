// PreToolUse guard: keep CMake builds in server/build (or the one fixed
// server/build-agent). Each extra build tree is a full rebuild and ~500 MB.
let input = '';
process.stdin.on('data', (c) => (input += c));
process.stdin.on('end', () => {
  let cmd = '';
  try {
    cmd = JSON.parse(input).tool_input?.command ?? '';
  } catch {
    process.exit(0);
  }
  const reasons = [];
  // cmake -B <dir> / --build <dir> pointing at a build tree other than build or build-agent
  const treeRe = /(?:-B|--build)\s*["']?([^\s"']*build[^\s"']*)/g;
  for (const m of cmd.matchAll(treeRe)) {
    const leaf = m[1].replace(/[\\/]+$/, '').split(/[\\/]/).pop();
    if (/^build-/i.test(leaf) && leaf.toLowerCase() !== 'build-agent') {
      reasons.push(`build tree "${m[1]}"`);
    }
  }
  // numbered copies of the exe (vertex-adt-ls-NN.exe, vertex-adt-ls.locked-old-NN.exe)
  if (/(cp|copy|Copy-Item|move|mv|Move-Item)\b[^|;&]*vertex-adt-ls[-.][\w.-]*\.exe/i.test(cmd)) {
    reasons.push('a numbered copy of vertex-adt-ls.exe');
  }
  if (reasons.length) {
    process.stderr.write(
      `Blocked: ${reasons.join(', ')}. Reuse server/build (or the single fixed server/build-agent). ` +
        'If server/vertex-adt-ls.exe is locked, test server/build/Release/vertex-adt-ls.exe via VERTEX_ADT_LS_EXE instead of copying it.\n'
    );
    process.exit(2);
  }
  process.exit(0);
});
