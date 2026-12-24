// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xdfc270 Functiondfc270
// Adapted bodies: none.
#include "FreeFunction_dfc270.h"

// Select a pointer from one of two banks using the low flag bits.
void* Functiondfc270(unsigned flags)
{
    if (!flags)
        return g_choices_dfc270[0];

    if (flags & 0x10) {
        if ((flags & 3) == 3)
            return g_choices_dfc270[7];
        if (flags & 2)
            return g_choices_dfc270[5];
        return flags & 1 ? g_choices_dfc270[6] : g_choices_dfc270[4];
    }

    if ((flags & 3) == 3)
        return g_choices_dfc270[3];
    if (flags & 2)
        return g_choices_dfc270[1];
    if (flags & 1)
        return g_choices_dfc270[2];
    return g_choices_dfc270[0];
}
