// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations; through hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-fpfast-noeh-reconstruction.json
// 0xad7100 hkQuaternion::GetAngle
// CI hash: 0xad7100 ?GetAngle@hkQuaternion@@QEBAMXZ
// Adapted bodies: none
#include "hkQuaternion_ad7100.h"

// The size of the turn, in radians.
float hkQuaternion::GetAngle() const
{
    return Arccosine(std::fabs(vec(3))) * 2.0f;
}
