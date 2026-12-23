// Source exposure: mixed (repo unit declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function1536ff0, a_state, UnscaleTint1536ff0, a_tint, a_amount, inverse: GUESS(low)
#pragma once

#include "FreeFunction_1536f80.h"

// Divides a tint colour by its amount, then takes the new amount.
inline void UnscaleTint1536ff0(ImageSpaceBaseData::Tint& a_tint, const float& a_amount)
{
    if (a_tint.amount > 0.0f)
    {
        float inverse = 1.0f / a_tint.amount;
        a_tint.amount = a_amount;
        a_tint.color.red *= inverse;
        a_tint.color.green *= inverse;
        a_tint.color.blue *= inverse;
    }
}

// Restores the unscaled tint colours, and takes the depth of field settings when none are kept yet.
void Function1536ff0(ImageSpaceState1536f80* a_state);
