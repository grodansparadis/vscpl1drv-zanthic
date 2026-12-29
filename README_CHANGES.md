# Changes in vscpl1drv-zanthic

Every change that goes into a release is listed here, newest release first.
Add each change under **Unreleased** when it is made. When a release is
tagged, rename **Unreleased** to the version and date, and start a new
**Unreleased** section above it.

## v26.12.2 - 2026-12-29

- CI: a release workflow (release.yml): pushing a version tag (v + the version in version.h) builds the Windows driver, checks the files, publishes the GitHub release with this file's section as its notes and the files and a checksum file attached, and starts the PDF manual. The Windows build builds branches only; tags are built by the release
- vscp library b77097bc: VSCP event dates read from JSON and XML were one month late, and the legacy JSON key `vscpObId` is read
- Removed the VSCP submodule; CMake FetchContent supplies the pinned dependency.

## 26.12.0 - 2026-12-01

- Added a year.month.patch driver version, reported by CanalGetDllVersion.
- Added a Windows CMake build with a pinned VSCP dependency and CI artifacts.
- Removed legacy wxWidgets references from the Windows project configurations.
- The vscp submodule (vscp) points to the latest vscp master (d75d4f5c6)
- Updated copyright (45bdb54)
- Added submodule (81e0941)
- Moved from main repo. (3e0b9e1)
- Initial commit (182040b)
