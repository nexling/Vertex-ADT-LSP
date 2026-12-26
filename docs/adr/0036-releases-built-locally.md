# Releases are built locally

`npm run release -- patch` (`scripts/release.js`) builds the server, runs the goldens, packages the `win32-x64` VSIX and publishes it as a GitHub release, all on the developer's machine. GitHub Actions would do the same job and is free for this public repo, but private repos pay for it past a quota, and releases should work the same way in every project.

- **Own checkout.** The repo is public, and `ADT-documentation/` holds files kept out of it (`.gitignore`). The script builds in a git worktree, `scratch/release`, which only has committed files, so a release can't contain them. It also avoids the server exe that VS Code keeps open. The worktree is reused, so later builds are incremental. `.vscodeignore` leaves the held-back files out of ordinary local packages too; only the hover images ship.
- **Nothing is published until it passes.** The version commit and tag are made after the build and tests, so a failed release leaves `main` as it was.
- **Release notes** are the `CHANGELOG_ADT.md` entries added since the previous tag (`scripts/release-notes.js`).
- **No Marketplace.** Users install the VSIX by hand and do not get automatic updates.
