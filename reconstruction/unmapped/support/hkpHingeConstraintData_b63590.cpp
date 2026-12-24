// Source exposure: mixed (community headers; the 2013 map; the pinned image listing and its RTTI).
// Code origin: written from the pinned image listing; declarations from CommonLibSSE-NG
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-fpfast-noeh.json
// 0xb63590 hkpHingeConstraintData_b63590::SetInertiaStabilizationFactor
// CI hash: 0xb63590 ?SetInertiaStabilizationFactor@hkpHingeConstraintData_b63590@@UEAA?AW4hkResult@@M@Z
// Adapted bodies: none
#include "hkpHingeConstraintData_b63590.h"

// Sets how strongly inertia is stabilized for this hinge, kept between zero and one, and reports success.
hkResult hkpHingeConstraintData_b63590::SetInertiaStabilizationFactor(const float factor)
{
    atoms.ballSocket.inertiaStabilizationFactor = Clamp(factor, 0.0f, 1.0f);
    return hkResult::kSuccess;
}
