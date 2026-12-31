// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xe12c40 BSWin32KeyboardDevice::RemapNumpadKey
// CI hash: 0xe12c40 ?RemapNumpadKey@BSWin32KeyboardDevice@@QEAAII@Z
// Adapted bodies: none.
#include "BSWin32KeyboardDevice_e12c40.h"

// Translate supported keypad keys to characters while Num Lock is on.
unsigned BSWin32KeyboardDevice::RemapNumpadKey(unsigned scanCode)
{
    unsigned character = 0;
    constexpr int kNumLockKey = 0x90;
    if (GetKeyState(kNumLockKey) == 1) {
        switch (scanCode) {
        case 0x52: character = '0'; break;
        case 0x4F: character = '1'; break;
        case 0x50: character = '2'; break;
        case 0x51: character = '3'; break;
        case 0x4B: character = '4'; break;
        case 0x4C: character = '5'; break;
        case 0x4D: character = '6'; break;
        case 0x47: character = '7'; break;
        case 0x48: character = '8'; break;
        case 0x49: character = '9'; break;
        case 0x53: character = '.'; break;
        case 0xB5: character = 0x2F; break;  // the slash
        }
    }
    return character;
}
