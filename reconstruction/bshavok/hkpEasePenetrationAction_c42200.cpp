// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; through hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xc42200 hkpEasePenetrationAction::hkpEasePenetrationAction
// CI hash: 0xc42200 ??0hkpEasePenetrationAction@@QEAA@PEAVhkpEntity@@M@Z
// Adapted bodies: none
#include "hkpEasePenetrationAction_c42200.h"

// Remembers how deep the body may sink in before anything changes it.
hkpEasePenetrationAction::hkpEasePenetrationAction(hkpEntity* a_body, float a_duration) :
    hkpUnaryAction(a_body, 0)
{
    timePassed = 0.0f;
    duration = a_duration;
    originalAllowedPenetrationDepth = a_body->allowedPenetrationDepth;
    initialAllowedPenetrationDepthMultiplier = 6.0f;
    initialAdditionalAllowedPenetrationDepth = 0.0f;
    reducePenetrationDistance = true;
    initialContactDepthMultiplier = 0.2f;
}
