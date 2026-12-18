# ZeroFlow PS4 — starter source project

ZeroFlow is a starter project for an ItemzFlow-style PS4 homebrew game-library manager.

## Important compatibility note

Your console firmware was reported as **13.52**. This archive is source code, not an installable or signed PS4 PKG. A retail PS4 cannot install and run arbitrary homebrew PKGs without a compatible homebrew environment. Do not assume firmware 13.52 is supported by any particular jailbreak or exploit.

## What is included

- `src/main.cpp` — minimal native application entry point and planned feature menu.
- `Makefile.template` — build-template placeholder for a PS4 homebrew toolchain.
- `sce_sys/param.json` — proposed application metadata (not a compiled `param.sfo`).
- `NEXT_STEPS.md` — implementation roadmap and required environment details.

## Current implementation status

This is a **starter scaffold only**. The menu is a console-style placeholder. It does not yet enumerate installed games, read game metadata, browse USB devices, or launch games. Those features require platform-specific PS4 APIs and testing in a compatible homebrew environment.

## Build requirements

You need a PS4 homebrew SDK/toolchain that explicitly supports your target environment, plus its packaging utilities. The exact build and package commands depend on the SDK version. The Makefile is intentionally a template rather than pretending that one command sequence works across all toolchains.

Never install a PKG from an untrusted source. Keep the console's firmware and homebrew compatibility requirements in mind.
