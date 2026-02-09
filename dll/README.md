# PoFVPlus DLL

This DLL implements TH19-style controls for Touhou 9: Phantasmagoria of Flower View.

## Controls
- **Z Key**: Autofire (pulsed shooting)
- **X Key**: Charge (Focused shot = Z + Shift internally)
- **C Key**: Bomb (remapped to X internally)

## Building

### Requirements
- Visual Studio 2019 or later (with C++ desktop development)
- CMake 3.15+ (optional, for easier building)

### Option 1: Using CMake
```powershell
cd h:\Github\PoFVPlus\dll
mkdir build
cd build
cmake ..
cmake --build . --config Release
```

### Option 2: Using Visual Studio Directly
1. Open Visual Studio
2. File → New → Project from Existing Code
3. Select C++ project type
4. Browse to `h:\Github\PoFVPlus\dll`
5. Project type: DLL
6. Add `PoFVPlus.cpp` to the project
7. Project Properties:
   - Configuration Type: Dynamic Library (.dll)
   - Additional Dependencies: `dinput8.lib dxguid.lib`
8. Build → Build Solution

## Installation
1. Copy `PoFVPlus.dll` to `G:\Thcrap\bin\`
2. THCrap will automatically load it when running TH09

## Current Status
⚠️ **INCOMPLETE**: This DLL needs a hooking library (like MinHook) to intercept DirectInput calls.
The control remapping logic is complete, but the hooking mechanism needs to be implemented.
