// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x15e1c80 Function15e1c80
// Adapted bodies: none
#include "FreeFunction_15e1c80.h"

// Assigns *a_src to g_cur_15e1c80 with AddRef on the new pointer followed by Release on the previous one.
void Function15e1c80(RefObj_15e1c80* const* a_src)
{
    if (*a_src != nullptr) {
        (*a_src)->AddRef();
    }
    if (g_cur_15e1c80 != nullptr) {
        g_cur_15e1c80->Release();
    }
    g_cur_15e1c80 = *a_src;
}
