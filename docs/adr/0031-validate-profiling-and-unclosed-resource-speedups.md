# Validate profiling, and faster unclosed-resource checks

The plan was to replace `std::regex` in the three checks with the most regex calls (`validate_unclosed_resources.cpp` 21, `validate_used_before.cpp` 17, `validate_command_syntax.cpp` 13). Measuring first showed the counts were a poor guide. Every one of those regexes is a `static const`, so it compiles once; only matching costs anything. Most of the diagnostics time is not regex at all. Only the unclosed-resource check had regex time worth removing, and most of that came from parsing the same files over and over.

## Profiling

- **Timers.** With `VERTEX_ADT_PROFILE=1` in the server's environment, `fullDocumentValidate` adds up the wall time and call count of the prep, each family and `postFilter` (`server/src/validate_profile.h`, `VERTEX_PROFILE_SCOPE`). When the variable is unset, a scope costs one branch. The request `vertexadt/validateProfile` (`{ "reset": bool }`) returns the totals. Scopes are inclusive.
- **Corpus script.** `scripts/measure-validate-profile.js [--root C:\vxbd320] [--passes 3] [--exe …] [--strict] [--only a.prg,b.prg] [--out report.json]` follows the corpus gate rules. It opens one workspace folder (the root), raises `maxNumberOfProblems` so the cap skips no family, reads files as latin1, and opens each `.prg` at a new version per pass. It reports the median pass per scope and the median and p90 validate time per file.

## Baseline (C:\vxbd320, 442 files, 2026-11-29)

| Scope | Default | Strict |
|---|---|---|
| validate | 4,161 ms (median file 2.99 ms) | 63,254 ms (median file 5.47 ms) |
| prep (sections, extracts, type timeline) | 64% | 5% |
| `familyUnclosedResources` | 21.6% | 1.8% |
| `familyCommandSyntax` (per line) | 2.7% | 0.3% |
| `familyUsedBeforeDeclaration` (per line) | 1.7% | 0.1% |
| `familyCalleeLocalNaming` | 0% | 45% |
| `familyLocalSlotNameConflicts` | 0% | 45% |

The agreed gate was to stop before writing matchers if the removable regex time came to under 10% of validate time, or under 5 ms on the median file. The used-before and command-syntax checks fall well below it. In strict mode the two local-slot families take about 4 s per file on some system files (`pdf_sheet.prg`, `sylomer_edit*.prg`). Both call `workspaceEntries()`, which rescans the workspace when the current file is not in the index snapshot. That needs its own fix and is not part of this change.

Timing each regex call in the unclosed-resource check gave about 400 ms of its 1,174 ms over the corpus. Four patterns made up most of it: `resourceRe` 110 ms, the three `call` patterns 107 ms, `assignRe` 62 ms, `dwgcloseRe` 37 ms. They also ran far more often than expected: `resourceRe` 235,391 times, for 61,540 lines opened.

## Changes

- **Parsed files outlive the run.** The check walks every file reached by `# include` and `call`, and it re-split and re-parsed each one on every run. `FileInfo` (text, lines, parsed lines) now lives in a process-wide cache (`sharedFileInfo`), keyed by normalized path. An entry is reused only while the file text is byte-for-byte the same, so an edit in a buffer or on disk always gets a fresh entry and nothing needs invalidating. This is safe because `parseLineInfos` depends only on the text and the path. Each text is parsed once (`std::call_once`), and the cache starts over past 8,192 paths. Over the corpus, the check went from 899 ms to 550 ms.
- **Hand matchers.** `server/src/regex_matchers.h` replaces those four patterns: `findResourceCommandCall`, `findDwgcloseWord`, `findCallQuotedTarget`, `findCallDollarTarget`, `findCallWordTarget` and `matchSimpleAssignment`. Each gives the same matches, positions and capture spans as the MSVC ECMAScript regex, and the comment above each one is that regex. The finders return the leftmost match at or after `from`, and looping on `match->end()` gives what `std::sregex_iterator` does. The other 17 regex sites in this file run once per file, or rarely, and stay regexes.
- **Parity rule.** `regex-parity-test` keeps the replaced regexes as the oracle. It checks hand-written edge cases (alternation order, `\b` next to `_`/`$`/digits, bytes ≥ 0x80, `\r`/`\n` around `.` and `$`) and 300,000 seeded fuzz strings. Given a corpus root, it also checks every line of every ADT file under it (raw, comment-stripped and trimmed). A matcher change must keep it at 0 mismatches.

## Measured

Old and new exe run back to back, twice each, default settings:

| | Before | After |
|---|---|---|
| Corpus `familyUnclosedResources` | 935 / 988 ms | 480 / 523 ms (−48%) |
| Corpus validate | 4,093 / 4,431 ms | 3,710 / 3,847 ms (−9 to −13%) |
| 5 slowest files, `familyUnclosedResources` | 306 ms | 128 ms (−58%) |
| 5 slowest files, validate | 725 / 714 ms | 551 / 539 ms (−24%) |
| `walldetailing.prg` | 237 ms | 205 ms |
| `opentimedb.prg` | 146 ms | 81 ms |

Matcher against regex over the 2.29 M corpus lines (`regex-parity-test C:\vxbd320`): `resourceRe` 2,189 → 398 ms, `callQuoted` 1,077 → 324 ms, `callDollar` 1,028 → 371 ms, `assignRe` 821 → 121 ms, `dwgcloseRe` 692 → 333 ms, `callWord` 672 → 312 ms.

The median file barely moves (about 3 ms either way), so `CHANGELOG_ADT.md` gets no entry.

## Considered Options

- **Replace the regexes in the three files by call count.** Rejected: used-before and command syntax are under 5% of validate time together.
- **Only hand matchers, no cache.** Rejected as the first step: about three quarters of all matches were repeats of the same lines in files that had not changed.
- **A cache invalidated by version or file watcher.** Rejected: keying on the exact text needs no invalidation and can't serve stale results. The cost is one string compare per file per run.

## Consequences

- Asserted by `regex-parity-test` (`server/tests/regex_parity_test.cpp`) and the goldens. The corpus diagnostics (default and strict, `scratch/*/corpus-gate.js`) were identical before and after: 1,005 and 1,421 diagnostics over 442 files.
- The cache keeps the text and parsed lines of every file the check has walked, a few MB for the corpus.
- Next: the strict-mode local-slot families, then the prep.
