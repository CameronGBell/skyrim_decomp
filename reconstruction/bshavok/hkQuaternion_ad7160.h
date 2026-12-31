// Source exposure: mixed (the pinned image listing; through FreeFunction_3fa250.h and hkQuaternion_ad7100.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Normalize3, NegativeLanes, g_signBits1864da0: from bshavok/FreeFunction_3fa250.h, labelled there
// FlipSigns, a_vector, a_flip: GUESS(low)
// hkQuaternion, hkQuaternion::GetAxis, a_axis: from bshavok/hkQuaternion_ad7100.h, labelled there
#pragma once

#include "FreeFunction_3fa250.h"
#include "hkQuaternion_ad7100.h"

// Changes the sign of every lane when a_flip is not zero.
inline void FlipSigns(hkVector4& a_vector, std::int32_t a_flip)
{
    if (a_flip) {
        a_vector.quad = _mm_xor_ps(a_vector.quad, g_signBits1864da0);  // changes the sign bit of every lane
    }
}
