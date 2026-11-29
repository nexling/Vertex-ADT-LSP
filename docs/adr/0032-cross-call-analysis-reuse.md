# Cross-call analysis is reused between versions

Every keystroke in a file that takes part in calls used to start a new cross-call walk (docs/adr/0009-native-cross-call-types.md): rebuild the callers map from the index, re-extract the file's call facts, build the file's parameters-only timeline again (a second prep, with its own include neighborhood) because its text hash changed, then visit every callee and caller and re-hash their dependencies. On `walldetailing.prg` (14,400 lines, a walk of 64 files and 234 receivers) that was most of the difference between a 319 ms and a 234 ms keystroke. Most edits change none of what the walk reads, so the native server now keeps the last analysis of each file and reuses it when that is provably safe.

- **Reuse entry.** `CrossCallResolver` keeps one entry per analyzed file: its call shape, strict flag, report, and the argument types other files read from it. An entry is written when a walk finishes (not when it is canceled) and confirmed by `commit` once the final timeline exists. It is dropped when the file closes.
- **Call shape.** The call facts with every line number and byte offset removed: call sites (callee path, target section, argument texts, `R` of `R$ = call(...)`, `IGNORE TYPE`, section), `get($CALLPARAMn)` reads (name, index, section, `[type]` comment), return-field receivers, `##included_from` lines, plus the `# include` lines. Pressing Enter above a call or editing a non-call line keeps the shape. Return-format lines (`ret$ = "KEY=" & var`) are left out: they only matter to callers, and those are refreshed by the index flush as before.
- **When it is reused.** Same shape, same strict flag, the entry confirmed, no other file changed since, and no call site in the file that resolves to the file itself. The report is copied with the new facts, so line-carrying fields follow the edit, and the injection is rebuilt from it. Same-file section calls read the file's own provisional timeline, which any edit can change, so those files always walk.
- **Argument guard.** An edit that touches no call site can still change what a callee receives: `db = dbopen(...)` becoming `db = 5` three lines above `call("x.prg", db)`, and through the callee's return fields, what this file gets back. During the walk the resolver records every (call site, argument) of this file that another file read, typed or not. `commit` computes their types: from the final timeline when the file has no typed receivers, otherwise from a timeline built with parameter writes only (what callees really read). A walked analysis stores them. A reused one is compared with them, and on any difference `buildDocumentPrep` walks again and collects the timeline again. The result is always what a cold walk would give.
- **Invalidation.** An open, edit, close or disk change of any *other* file marks every other entry stale, including the walk in flight (`noteFileChanged`, `forget`). Configuration changes, workspace-folder changes and the end of an index walk mark all of them stale (`invalidateReuse`). The file's own edits never do: its shape and argument types cover them.

The implementation is in `server/src/cross_call_types.cpp` (`analyze`, `commit`, the shape key) and `buildDocumentPrep` in `server/src/validate.cpp` (commit and retry). It is asserted by `cross-call-reuse-test` (`server/tests/cross_call_reuse_test.cpp`), which replays edits over `test-fixtures/cross-call-types/` and checks that each warm prep equals a cold walk and that reuse happens exactly when expected. With the guard disabled, the test fails on the edit that retypes an argument.

## Measurement

C:\vxbd320 with `customlbab`, `system` and `userlbab` as workspace folders, strict mode, one character typed per edit on a non-call line of `walldetailing.prg`, diagnostics pulled after each. Two runs of 12 edits per build on 2026-11-29:

| | Median per keystroke |
|---|---|
| Before | 319 ms |
| After | 234 ms |

Every edit hit. On a hit, `analyze` takes about 5 ms (call facts and shape key) and `commit` about 12 ms: this file has typed receivers and arguments its callees read, so the guard builds the parameters-only timeline. Files without typed receivers skip that. Small files without call tokens never entered the walk and are unchanged.

## Considered Options

- Use the edit ranges from `didChange` to decide whether a call line was touched. Rejected: debounced batches merge edits, ranges shift with every Enter, and it would not catch the argument case anyway.
- A per-write `fromReceiver` flag in the timeline so the guard could read the final timeline only. Rejected: the timeline copies types between names (`Y = X`, command outputs), so a receiver type reaches writes the flag would not mark.
- Re-hash every file the walk read instead of noting changes. Rejected: that hashing was part of the per-keystroke cost being removed.
- Make the walk itself cheaper (cache text hashes, stop copying callee texts). Not done. It is still possible, and it would help the misses.

## Consequences

- An edit that changes a call site, an `# include`, a `get($CALLPARAMn)` line or a receiver still walks, as before.
- While another file is being edited, the files that call it or are called by it walk on their next validation. That is the same refresh ADR 0009 describes.
- The first edit after opening a file no longer pays the callee cache misses seen before (about 80–90 ms once). That came for free and was not investigated further.
