// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0x12410c0 Function12410c0
// CI hash: 0x12410c0 ?Function12410c0@@YAXXZ
// Adapted bodies: none
#include "FreeFunction_12410c0.h"

#include <intrin.h>

// Tells the listener, then drops the global reference to the shared object.
void Function12410c0()
{
    if (!g_object12410c0) {
        return;
    }
    if (g_object12410c0->unk30) {
        g_object12410c0->unk30->Unk_38(g_object12410c0);
    }
    Object12410c0* released = g_object12410c0;
    if (released) {
        g_object12410c0 = nullptr;
        // the count is shared between threads, so it changes only through an atomic intrinsic
        if (_InterlockedDecrement(&released->refCount) == 0) {
            released->DeleteThis();
        }
    }
}
