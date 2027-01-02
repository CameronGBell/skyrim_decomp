// Source exposure: mixed (the pinned image listing; unmapped/support/FreeFunction_156d8f0.h, labelled there).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x156d830 Function156d830
// CI hash: 0x156d830 ?Function156d830@@YA?AUStr_156d8f0@@_N@Z
// Adapted bodies: none.
#include "FreeFunction_156d830.h"

// Gives one of two words.
Str_156d8f0 Function156d830(bool a_value)
{
    // The two words stand here as text because the code uses their lengths and copies their characters in place.
    if (a_value) {
        // literal: OBSERVED; copied inline
        return Str_156d8f0("TRUE");
    }
    // literal: OBSERVED; copied inline
    return Str_156d8f0("FALSE");
}
