# Edits reuse unchanged lines, and validation overlaps the prep

After ADR 0035, edits and diagnostics in the three largest files, and the first open of many files, still took more than 16 ms. This cuts edits and first opens in the largest file roughly in half and brings the two 7,000-line files under 16 ms. What is reported is unchanged, apart from one bug fix (below).

## What changed

- **Unclosed resources reuse unchanged lines.** `parseFile` in `validate_unclosed_resources.cpp` takes the last parsed version of the same file and shares every parsed line from the unchanged head and tail. A line's parse depends only on its text, its section and its number; a line that moved gets a copy with the new number. Regions are cached with the parsed file.
- **Families that only read the text no longer wait for the prep.** `runFamiliesParallel` runs them, and the `if`/`loop` pass, while the prep is being built. The ones that need types (`PostLoopFamily::needsFullPrep`) and the per-line pass follow. A new family that reads anything beyond the snapshot, lines and sections must set `needsFullPrep`.
- **One live extract per version.** Validation, tokens, hover, completion and the background job share `ExtractStore::liveFor`, which builds it once. A neighborhood that comes out the same keeps its generation, so it does not invalidate anything.
- **The cross-call walk fetches ahead.** `CrossCallWalk::prefetch` reads and parses a whole level of called files in parallel. The walk itself is still serial and decides everything.
- **More hand matchers** (ADR 0031), views instead of string copies, and `ascii.h` instead of `<cctype>`. The server never calls `setlocale`, so the answers are the same.
- **At most 11 helper threads** instead of 7. The first round takes two thirds of them, so a tokens request running at the same time is not starved.
- **The response threads of lsp-framework start up front.** Version 2.0.0 adds a thread only once two results are queued, so tokens could wait behind a running validation. `server/CMakeLists.txt` patches that one line in the fetched source, and the configure step fails if the line is no longer there.

## The bug fix

`classifyControl` kept a view into a temporary string for the text after `then`. The view was dead by the time it was read, so `if … then exit` and `if … then break` were never seen as leaving the program, and handles still open there were not reported. The new matcher returns a view into the line itself, so they are reported now, in four of the 446 programs in C:\vxbd320. Golden `20-unclosed-resources` covers it.

## Measurement

2026-12-26, C:\vxbd320, 16-core Ryzen 9 9955HX, default settings. Medians in ms, before and after measured in turn (`--runs 9`).

| File | Request | Before | After |
| --- | --- | --- | --- |
| `walldetailing.prg` (14,800 lines) | Edit, diagnostics and tokens | 56 | 28 |
| | Diagnostics | 50 | 26 |
| | Semantic tokens | 26 | 23 |
| | First open | 181 | 88 |
| `floordetailing.prg` (7,750 lines) | Edit, diagnostics and tokens | 29 | 15 |
| | First open | 95 | 71 |
| `floordetailing_nocomments.prg` (6,950 lines) | Edit, diagnostics and tokens | 27 | 13 |
| | First open | 50 | 37 |

Strict mode is similar (`walldetailing.prg`: edit 61 to 31, first open 193 to 99). The startup index walk (about 0.6 s) and the first open of short files that include or call a lot (27–55 ms) did not change.

Still over 16 ms: edits, diagnostics and tokens in `walldetailing.prg`; about 19 ms in `beamnotching_sub.prg` for edits at some places; and first opens. An edit in `walldetailing.prg` mostly waits for the prep: the live extract, then the type timeline, which is sequential.

## Checks

- With the bug fix masked, `scripts/measure-request-latency.js --dump` gives byte-identical answers for all 446 `.prg` files, with default settings and in strict mode. So do random edit sequences on the largest files, including caps 50 and 100000 and `VERTEX_ADT_SERIAL=1`.
- With the fix, only the four programs above differ.
- `regex-parity-test` covers the new matchers.
