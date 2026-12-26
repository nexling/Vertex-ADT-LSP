# Post-loop families stay serial

Superseded by [ADR 0035](0035-parallel-validation-and-path-cache.md): the families now run in parallel.

We considered running the families that come after the per-line pass (`fullDocumentValidate` in `server/src/validate.cpp`, bracket balance through substring index) in parallel for the last-edited document. We measured first and decided not to: the time is concentrated in one family per configuration, so running families side by side would save little.

## Measurement

Per-family timing is kept in the server: with `VERTEX_ADT_TIME_FAMILIES=1`, each validation writes one `family-times` line to stderr with the wall time in microseconds of prep, vector-to-value, the per-line pass, each post-loop family, the post-filter, and the total. With the variable unset, nothing is written.

Corpus run on 2026-11-29 (C:\vxbd320, the custom tree and `system`, 442 `.prg` files): open each file, then 3 edits (append a newline), pulling diagnostics after each. The figures are medians of the edit runs.

- **Default settings (cap 100):** post-loop families are 46% of total validation time, and unclosed resources is 79% of that. On the slowest file (`walldetailing.prg`, 14,400 lines, 303 ms), unclosed resources is 46% of the post-loop time. Perfect parallelism over the families would save at most 68 ms (22%), and 0–9% on most of the other 20 slowest files.
- **Strict mode (cap 1000):** 14 files outside the index (`system\complibs\...`, `system\sysprogs\...`) take about 3.3 s each. Local slot name conflicts and callee local naming each take half: both call `workspaceEntries()`, which falls back to `scanWorkspaceEntries()` (a full workspace scan) when the current file is not in the index. That is a hotspot to fix directly, not a reason to parallelize: parallel families would turn 3.3 s into 1.6 s, while not scanning would remove nearly all of it.

  Fixed the same day: all 14 are System files that a Custom file shadows, so `overlayForPath` gives them no identity. The scan keeps only files with an identity, so it could never contain them, and both families returned nothing after scanning. `workspaceEntries()` now skips the scan for a file without an overlay identity. Output is unchanged.

Go criterion (post-loop ≥ 30% of the file's total and no family above half of the post-loop time): 2 of the 20 slowest files in each configuration.

## What was designed, in case this is reopened

If profiling changes (for example after unclosed resources gets faster and the time spreads out), the agreed design was:

- Each family runs on its own copy of the context with a recorder: `append()` records `{diagnostic, ignoreCap, bumpProblems}` and `atCap()` returns false. A serial replay in family order then applies today's skip rule (not `ignoreCap` and at cap) and `append()`'s drop and count rules. This gives identical output because every mid-family `atCap()` check only stops the family; none changes which diagnostics come before the cap.
- Only for the last-edited URI; other pulls, the workspace export and corpus gates stay serial.
- A dedicated family pool in the work scheduler (`max(2, cores/2)` threads) where the caller also runs tasks, so a heavy worker never waits on its own pool. Families under about 1 ms run together as one task.
- Remaining non-`ignoreCap` tasks are canceled once the replay reaches the cap. Every task uses the caller's cancel check; the first exception cancels the rest and is rethrown on the caller.
- `VERTEX_ADT_SERIAL_POSTLOOP=1` forces the serial path; serial and parallel output are diffed on the goldens and the corpus at cap 5 and with the cap raised, and a `postloop-replay-test` target covers the replay rules.
