// Source exposure: mixed (the 2013 symbol map; run-time type information of the image; the pinned image listing; through hkHingeConstraintCinfo_109fe20.h, the sources that header names).
// Code origin: written as a twin of 0x109fe20 (bshavok/hkHingeConstraintCinfo_109fe20); only the constraint classes differ
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x10b9670 hkRagdollConstraintCinfo_10b9670::ApplyScale
// CI hash: 0x10b9670 ?ApplyScale@hkRagdollConstraintCinfo_10b9670@@SAXMPEAVhkpConstraintData@@@Z
// Adapted bodies: ApplyScale, from its twin 0x109fe20 (bshavok/hkHingeConstraintCinfo_109fe20)
#include "hkRagdollConstraintCinfo_10b9670.h"

// Moves both pivot points by the scale; there is nothing to do without data or at scale 1.
void hkRagdollConstraintCinfo_10b9670::ApplyScale(float a_scale, hkpConstraintData* a_data)
{
    if (a_data != nullptr && a_scale != 1.0f) {
        auto* const data = static_cast<hkpRagdollConstraintData_10b9670*>(a_data);
        data->pivotFrameA.origin.Mul(a_scale);
        data->pivotFrameB.origin.Mul(a_scale);
    }
}
