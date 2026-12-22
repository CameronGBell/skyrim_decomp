// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x8f2960 Function8f2960
// CI hash: 0x8f2960 ?Function8f2960@@YAMPEAX@Z
// Adapted bodies: none.
#include "FreeFunction_8f2960.h"

// Scale the adjusted measurement when the item is absent.
float Function8f2960(void* owner)
{
    float value = Adjust8f2960(Measure8f2960(owner), g_first8f2960, g_second8f2960);
    if (!FindItem8f2960(owner))
        value *= g_scale8f2960;
    return value;
}
