// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x487940 Function487940
// Adapted bodies: none.
#include "FreeFunction_487940.h"

// Release each object returned from the two global slots.
void Function487940()
{
    if (auto* first = Take_487940(&g_first_487940))
        first->Release_487940(1);
    if (auto* second = Take_487940(&g_second_487940))
        second->Release_487940(1);
}
