# Building PoFVPlus DLL

## Quick Start

### Prerequisites
Install **Visual Studio 2022 Community** (free):
- Download: https://visualstudio.microsoft.com/downloads/
- During installation, select: **"Desktop development with C++"**
- This installs the C++ compiler and build tools

### Build Steps

1. Open **"x86 Native Tools Command Prompt for VS 2022"**
   - Search for it in Start Menu after installing VS
   - **IMPORTANT**: Must use x86 (32-bit) version for TH09!

2. Navigate to the dll folder:
   ```cmd
   cd h:\Github\PoFVPlus\dll
   ```

3. Run the build script:
   ```cmd
   build.bat
   ```

4. The DLL will be automatically copied to `G:\Thcrap\bin\`

### Testing

1. Launch TH09 via THCrap with the PoFVPlus patch
2. Start a match
3. Test the controls:
   - **Z** = Autofire (shoots automatically, pulsed)
   - **X** = Charge (focused shot, held)
   - **C** = Bomb

### Troubleshooting

**"cl.exe not found":**
- Make sure you're using the "x86 Native Tools Command Prompt"
- NOT the regular Command Prompt

**Build errors:**
- Make sure Visual Studio installed correctly
- Try repairing the VS installation

**Game doesn't load DLL:**
- Check that `PoFVPlus.dll` exists in `G:\Thcrap\bin\`
- Check THCrap logs in `G:\Thcrap\logs\thcrap_log.txt`
