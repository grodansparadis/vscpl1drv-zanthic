# Build and install

CMake 3.20 or newer and Visual Studio 2022 with the C++ workload and the
Windows SDK. CMake fetches the VSCP sources from a pinned, SHA-256 checked
archive.

```bat
cmake -S . -B build -A x64
cmake --build build --config Release
```

The DLL is `build/Release/vscpl1_zanthicdrv.dll`. Use `-A Win32` for a
32-bit DLL. Every push builds the driver in GitHub Actions.

Copy the DLL to the drivers folder of the host (for the VSCP daemon,
`drivers\level1`).
