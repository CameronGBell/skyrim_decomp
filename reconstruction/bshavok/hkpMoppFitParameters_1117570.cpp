// Source exposure: mixed (the pinned image listing; through hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0x1117570 hkpMoppFitParameters::hkpMoppFitParameters
// CI hash: 0x1117570 ??0hkpMoppFitParameters@@QEAA@H@Z
// Adapted bodies: none
#include "hkpMoppFitParameters_1117570.h"

// Sets the members to their first values.
hkpMoppFitParameters::hkpMoppFitParameters(std::int32_t a_kind) :
    split(a_kind),
    cost(a_kind)
{
    tolerance.quad = _mm_setr_ps(0.2f, 0.2f, 0.05f, 0.0f);  // the four lanes in their order
    unk40 = 0.5f;
    unk44 = 0.2f;
    unk48 = 1.0f;
    unk60 = 5;
    unk64 = true;
    unk08 = nullptr;
}
