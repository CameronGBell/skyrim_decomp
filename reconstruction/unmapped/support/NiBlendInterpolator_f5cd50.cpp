// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xf5cd50 NiBlendInterpolator::Func60_140CCC960
// Adapted bodies: none.
#include "NiBlendInterpolator_f5cd50.h"

// Grow the blend array while preserving each slot and its interpolator reference.
bool NiBlendInterpolator::Func60_140CCC960()
{
    if (!g_NiBlendInterpolatorGrowth) {
        return false;
    }

    unsigned char count = capacity + g_NiBlendInterpolatorGrowth;
    if (count < 4) {
        count = 4;
    }

// NOTE: Growth assumes allocation succeeds and the new count covers existing slots.
    auto* expanded = new NiBlendInterpolatorItem[count];
    for (unsigned char i = 0; i < capacity; ++i) {
        expanded[i] = items[i];
    }

    if (items) {
        delete[] items;
    }
    capacity = count;
    items = expanded;
    return true;
}
