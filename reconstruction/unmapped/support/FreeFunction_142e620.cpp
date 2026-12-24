// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x142e620 Function142e620
// Adapted bodies: none.

#include "FreeFunction_142e620.h"

// Return the one-based index of the matching name, or zero for an unknown name.
int Function142e620(const char* name)
{
    if (Compare_142e620(name, first_142e620) == 0)
        return 1;
    if (Compare_142e620(name, second_142e620) == 0)
        return 2;
    return Compare_142e620(name, third_142e620) == 0 ? 3 : 0;
}
