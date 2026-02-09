#include <windows.h>
#include <stdio.h>

// PoFVPlus - Diagnosis Build
// This build will show a Message Box on start to help isolate the crash.

static DWORD startTime = 0;
static DWORD frameCounter = 0;

void RemapInput(BYTE* keys, const char* name) {
    if (!keys) return;
    
    // Safety Shield: 5 seconds for diagnosis
    if (GetTickCount() - startTime < 5000) return;

    __try {
        #define SC_LSHIFT 0x2A
        #define SC_Z      0x2C
        #define SC_X      0x2D
        #define SC_C      0x2E

        if ((uintptr_t)keys < 0x10000 || (uintptr_t)keys > 0x7FFFFFFF) return;

        BOOL zPressed = (keys[SC_Z] & 0x80) != 0;
        BOOL xPressed = (keys[SC_X] & 0x80) != 0;
        BOOL cPressed = (keys[SC_C] & 0x80) != 0;
        BOOL shiftPressed = (keys[SC_LSHIFT] & 0x80) != 0;

        if (cPressed) {
            keys[SC_X] = 0x80;
            keys[SC_C] = 0x00;
        }
        if (xPressed && !cPressed) {
            keys[SC_Z] = 0x80;
            keys[SC_LSHIFT] = 0x80;
            keys[SC_X] = 0x00;
        }
        if (zPressed && !shiftPressed && !xPressed) {
            if (++frameCounter & 1) {
                keys[SC_Z] = 0x00;
            }
        }
    } __except(EXCEPTION_EXECUTE_HANDLER) {}
}

extern "C" {
    __declspec(dllexport) const char* thcrap_plugin_id() { return "pofvplus"; }
    __declspec(dllexport) const char* thcrap_plugin_name() { return "PoFVPlus Controls"; }

    __declspec(dllexport) int __cdecl thcrap_plugin_init(void* run_cfg) {
        startTime = GetTickCount();
        MessageBoxA(NULL, "PoFVPlus DLL Initialized Successfully!\nClosing this might cause the crash if it's the hooks.", "PoFVPlus Debug", MB_OK | MB_ICONINFORMATION | MB_TOPMOST);
        return 0;
    }

    __declspec(dllexport) void __cdecl ProcessKeyboard(BYTE* keys) {
        RemapInput(keys, "MAIN");
    }
}

BOOL WINAPI DllMain(HINSTANCE hinstDLL, DWORD fdwReason, LPVOID lpvReserved) {
    if (fdwReason == DLL_PROCESS_ATTACH) {
        if (startTime == 0) startTime = GetTickCount();
    }
    return TRUE;
}
