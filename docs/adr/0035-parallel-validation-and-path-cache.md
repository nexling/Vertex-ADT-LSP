# Parallel validation and cached path lookups

One request may now use several threads: validation, semantic tokens and the startup index walk split their work over a small shared pool. Library path lookups are remembered for up to 2 seconds. This replaces ADR 0033, whose condition for reopening is met: after the hotspot fixes below, no single family dominates a file's time any more. What is reported is unchanged.

## Why not AVX

The question was whether wide instructions (AVX) could make the server faster. Profiles said no: the time was in `std::regex`, file existence checks, heap allocation and work done twice, not in scanning bytes. Where bytes are scanned (`find`, `memchr`), the MSVC library already picks vector instructions at run time.

Measured on the finished code (two interleaved runs of `scripts/measure-request-latency.js`), `/arch:AVX2` and `/GL` + `/LTCG` were both within run-to-run noise of plain `/O2`. Both stay off; an AVX2 build would also not start on older CPUs.

## What changed

- **Hand matchers instead of `std::regex`** on per-line paths, as in ADR 0031: each has its regex in a comment and is compared with it by `regex-parity-test`.
- **Work done once.** Tables that several families need are built once per validation (`PassTable`). Parsed parents are kept by path, cutoff and exact text (`ParentExtractCache`).
- **Path lookups** (`ResolvedPaths` in `library_paths.cpp`): the whole cache starts over after 2 seconds, or at once through `forgetResolvedPaths()`. File watcher events call that, so only a change in a folder VS Code does not watch can be seen late, by up to 2 seconds.
- **Workspace index:** the reverse link map holds parent keys, not link copies, and is rebuilt only when some file's links change. Lookup by absolute path uses a map.
- **Shared helper threads** (`parallel_tasks.h`): half the hardware threads, at least 1 and at most 7. The calling thread works too, so a busy pool or a nested call only means less speedup, never a wait for a free thread.

## Keeping the output identical

- Each family runs on its own copy of the context. Every diagnostic carries its place in the serial order, and the results are sorted by it.
- Which problems survive `maxNumberOfProblems` depends on the serial order. So when the parallel run would reach the cap, or anything throws, its work is thrown away and the serial pass runs. The file is then remembered as capped and goes straight to the serial pass next time. This is simpler than the recorder and replay ADR 0033 sketched, at the price of one wasted run when a file first reaches the cap.
- Files under 400 lines are validated serially.
- `VERTEX_ADT_SERIAL=1` runs everything on one thread, for comparing and debugging. Family timing (`VERTEX_ADT_TIME_FAMILIES=1`) also uses the serial pass.

## Measurement

2026-12-25, C:\vxbd320, 16-core Ryzen 9 9955HX, default settings. Medians in ms, on the slowest file for each request.

| Request | Before | After |
| --- | --- | --- |
| Startup index walk | 2,313 | 555 |
| First open | 420 | 177 |
| Edit, diagnostics and tokens | 226 | 55 |
| Diagnostics | 205 | 50 |
| Semantic tokens | 72 | 31 |
| Document links | 24 | 6 |
| Completion | 18 | 12 |
| Highlight | 17 | 6 |
| Hover | 13 | 5 |

Strict mode gives similar figures (edit 260 to 60). With fewer cores the parallel part of the gain is smaller.

Still over 16 ms: edits, diagnostics and tokens in the three largest files (7,000–14,800 lines), and the first open of files that include or call a lot. What is left there is mostly the type timeline, which is sequential because each line's types depend on the lines before it.

## Checks

- `scripts/measure-request-latency.js --dump <file>` records the answers for all 446 `.prg` files. Old and new builds match byte for byte with default settings and in strict mode, and in strict mode also at caps 50 and 100000, both in parallel and with `VERTEX_ADT_SERIAL=1`.
- Golden `68-parallel-validation` compares parallel with serial output around the cap and after edits.
- `parallel-tasks-test` covers the thread pool.
