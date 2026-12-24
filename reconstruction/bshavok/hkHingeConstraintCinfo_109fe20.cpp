// Source exposure: mixed (the 2013 symbol map; run-time type information of the image; community declarations through the included header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x109fe20 hkHingeConstraintCinfo_109fe20::ApplyScale
// CI hash: 0x109fe20 ?ApplyScale@hkHingeConstraintCinfo_109fe20@@SAXMPEAVhkpConstraintData@@@Z
// Adapted bodies: none
#include "hkHingeConstraintCinfo_109fe20.h"

// Moves both pivot points by the scale; there is nothing to do without data or at scale 1.
void hkHingeConstraintCinfo_109fe20::ApplyScale(float a_scale, hkpConstraintData* a_data)
{
    if (a_data != nullptr && a_scale != 1.0f) {
        auto* const data = static_cast<hkpHingeConstraintData_109fe20*>(a_data);
        data->pivotFrameA.origin.Mul(a_scale);
        data->pivotFrameB.origin.Mul(a_scale);
    }
}
