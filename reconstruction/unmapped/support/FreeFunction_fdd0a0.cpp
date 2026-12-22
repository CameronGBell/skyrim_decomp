// Source exposure: mixed (CrashLogger PDB function name; Windows API names; pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xfdd0a0 EnumFunc
// CI hash: 0xfdd0a0 ?EnumFunc@@YAHPEAX_J@Z
// Adapted bodies: none
#include "FreeFunction_fdd0a0.h"

#include <string.h>

// Child window walk: stores the first button captioned Cancel and stops the walk there.
int EnumFunc(void* a_window, std::intptr_t a_result)
{
    if (a_window != nullptr) {
        char text[kWindowTextSize];
        memset(text, 0, kWindowTextSize);
        if (GetClassNameA(a_window, text, kWindowTextSize) != 0 && _stricmp(text, gButtonClassName) == 0) {
            memset(text, 0, kWindowTextSize);
            if (GetWindowTextA(a_window, text, kWindowTextSize) != 0 && text[0] != 0 && _stricmp(text, gCancelCaption) == 0) {
                *reinterpret_cast<void**>(a_result) = a_window;  // the walk parameter carries the address of the result slot
                return 0;
            }
        }
    }
    return 1;
}
