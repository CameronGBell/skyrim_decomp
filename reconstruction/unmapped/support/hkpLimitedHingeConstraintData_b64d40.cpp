// Source exposure: mixed (community headers; the 2013 map; the pinned image listing and its RTTI).
// Code origin: stamped as a twin of 0xb63590 (hkpHingeConstraintData_b63590); declarations from CommonLibSSE-NG
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-fpfast-noeh.json
// 0xb64d40 hkpLimitedHingeConstraintData_b64d40::SetInertiaStabilizationFactor
// CI hash: 0xb64d40 ?SetInertiaStabilizationFactor@hkpLimitedHingeConstraintData_b64d40@@UEAA?AW4hkResult@@M@Z
// Adapted bodies: hkpLimitedHingeConstraintData_b64d40::SetInertiaStabilizationFactor; from the same function of hkpHingeConstraintData_b63590 (hkpHingeConstraintData_b63590.cpp) of this project, no outside source.
#include "hkpLimitedHingeConstraintData_b64d40.h"

// Sets how strongly inertia is stabilized for this limited hinge, kept between zero and one, and reports success.
hkResult hkpLimitedHingeConstraintData_b64d40::SetInertiaStabilizationFactor(const float factor)
{
    atoms.ballSocket.inertiaStabilizationFactor = Clamp(factor, 0.0f, 1.0f);
    return hkResult::kSuccess;
}
