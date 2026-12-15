# vscpl1drv-zanthic

**Documentation:** <https://grodansparadis.github.io/vscpl1drv-zanthic/>


[![License](https://img.shields.io/github/license/grodansparadis/vscpl1drv-zanthic)](LICENSE)
[![Windows build](https://github.com/grodansparadis/vscpl1drv-zanthic/actions/workflows/windows-build.yml/badge.svg)](https://github.com/grodansparadis/vscpl1drv-zanthic/actions/workflows/windows-build.yml)

VSCP level I CANAL driver for the [Zanthic CAN-4-USB (MCP2515 based) adapter](https://www.google.com/url?sa=i&source=web&rct=j&url=http://zanthic.com/can4usb.htm&ved=2ahUKEwiqoYSWjbOYAxUzkcMKHfctLVkQy_kOegoIAggACAAIDxAI&opi=89978449&cd&psig=AOvVaw23UDHLPtgJWChor3Yq8u3K&ust=1796245259055000)

Available only for windows

## Building on Windows

Requirements:

- CMake 3.20 or newer
- Visual Studio 2022 with the C++ workload and Windows SDK

Configure and build a 64-bit Release DLL from a Developer PowerShell or Command
Prompt:

```powershell
cmake -S . -B build -A x64
cmake --build build --config Release
```

The DLL is written to `build/Release/vscpl1_zanthicdrv.dll`. To build 32-bit,
replace `x64` with `Win32` in the configure command. CMake fetches the VSCP
source from a pinned, SHA-256-verified archive during configuration; no Git
submodule, manual VSCP checkout, or wxWidgets installation is needed.


Copyright (C) 2000-2026 Ake Hedman, Grodans Paradis AB - MIT license.

## Manual as PDF

The whole manual is available as a PDF:
[vscpl1drv-zanthic.pdf](https://github.com/grodansparadis/vscpl1drv-zanthic/releases/download/docs-latest/vscpl1drv-zanthic.pdf) (latest, made from the docs on master).
Every release includes the PDF manual of its own version, made by the
**PDF manual** workflow; see [docs/tools/README.md](docs/tools/README.md).
