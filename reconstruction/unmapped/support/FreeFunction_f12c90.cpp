// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xf12c90 Functionf12c90
// Adapted bodies: none
#include "FreeFunction_f12c90.h"

// Clears all output modules from g_modules_f12c90 and shrinks it to size zero while holding g_lock_f12c90.
void Functionf12c90()
{
    EnterCriticalSection(&g_lock_f12c90);
    for (std::uint32_t i = 0; i < g_modules_f12c90.size12; ++i) {
        g_modules_f12c90.SetAt(i, SmartPtr_f12c90(nullptr));
    }
    g_modules_f12c90.SetSize(0u);
    LeaveCriticalSection(&g_lock_f12c90);
}
