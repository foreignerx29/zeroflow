# ZeroFlow implementation roadmap

1. Confirm the exact PS4 homebrew SDK/toolchain and its supported firmware targets.
2. Replace the placeholder console menu with a native PS4 UI.
3. Implement a read-only installed-title inventory using documented APIs available in that environment.
4. Add metadata and cover-art caching.
5. Add USB volume discovery and safe file browsing.
6. Add launching only through supported system interfaces and only for titles the console is authorized to run.
7. Generate the required `param.sfo`, SELF, and PKG using the selected SDK's own tools.
8. Test on a compatible development/homebrew setup.

## Needed before producing a tested PKG

- Exact SDK/toolchain name and version.
- Confirmation that the console has a compatible homebrew environment.
- The SDK's packaging format and required metadata schema.

A PKG cannot be honestly described as installable or working until it has been built with the correct SDK and tested on the target setup.
