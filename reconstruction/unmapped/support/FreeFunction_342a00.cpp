// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x342a00 Function342a00
// Adapted bodies: none
#include "FreeFunction_342a00.h"

// Puts three values of the calling thread back to their empty state.
void Function342a00()
{
    g_tlsPointer638 = nullptr;
    g_tlsValue614 = -1;
    g_tlsPointer630 = nullptr;
}
