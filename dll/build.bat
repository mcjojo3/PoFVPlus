@echo off
call "C:\Program Files\Microsoft Visual Studio\18\Community\VC\Auxiliary\Build\vcvars32.bat"
cd /d h:\Github\PoFVPlus\dll

echo Cleaning old files...
del /F /Q PoFVPlus.dll PoFVPlus.exp PoFVPlus.lib

echo Building PoFVPlus.dll with clean exports and user32.lib...
cl.exe /LD /Fe:PoFVPlus.dll /O2 PoFVPlus.cpp /DEF:PoFVPlus.def user32.lib

if %ERRORLEVEL% EQU 0 (
    echo Build successful!
    copy /Y PoFVPlus.dll "G:\Thcrap\bin\"
    echo DLL copied to THCrap bin
) else (
    echo Build failed!
)
