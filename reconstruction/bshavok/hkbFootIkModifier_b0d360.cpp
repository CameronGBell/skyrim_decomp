// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; through the included header, the sources named there).
// Code origin: original reconstruction from the pinned image listing, after the merged hkbFootIkDriver::setUpLegs, which does the same for the driver.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xb0d360 hkbFootIkModifier::setUpLegs
// CI hash: 0xb0d360 ?setUpLegs@hkbFootIkModifier@@QEAAXAEBVhkbContext@@PEBUhkaSkeleton@@@Z
// Adapted bodies: hkbFootIkModifier::setUpLegs, from hkbFootIkDriver::setUpLegs of the merged hkbFootIkDriver_ad42b0.cpp (MIT)
#include "hkbFootIkModifier_b0d360.h"

#include <intrin.h>
#include <math.h>

// The lengths of the legs are given for a character of size one, so the scale of the game applies to them; the height of
// the ground is taken as it is. A leg starts without a place on the ground.
void hkbFootIkModifier::setUpLegs(const hkbContext& a_context, const hkaSkeleton* a_skeleton)
{
    const float scale = GetInterfaceScale();

    hkaFootPlacementIkSolver::Setup setup;
    for (std::int32_t i = 0; i < legs._size; ++i) {
        setup.hipIndex = legs._data[i].hipIndex;
        setup.kneeIndex = legs._data[i].kneeIndex;
        setup.ankleIndex = legs._data[i].ankleIndex;
        if (setup.hipIndex >= 0 && setup.kneeIndex >= 0 && setup.ankleIndex >= 0) {
            setup.skeleton = a_skeleton;
            setup.kneeAxisLS = legs._data[i].kneeAxisLS;
            setup.footEndLS = legs._data[i].footEndLS;
            setup.worldUpDirectionWS = a_context.Functionacaea0();
            setup.modelUpDirectionMS = a_context.character->setup->data->modelUpMS;
            setup.originalGroundHeightMS = originalGroundHeightMS;
            setup.footEndLS.quad = _mm_mul_ps(setup.footEndLS.quad, _mm_set1_ps(scale));  // scales all lanes at once
            setup.minAnkleHeightMS = scale * legs._data[i].minAnkleHeightMS;
            setup.maxAnkleHeightMS = scale * legs._data[i].maxAnkleHeightMS;
            setup.footPlantedAnkleHeightMS = scale * legs._data[i].footPlantedAnkleHeightMS;
            setup.footRaisedAnkleHeightMS = scale * legs._data[i].footRaisedAnkleHeightMS;
            setup.cosineMaxKneeAngle = cosf(legs._data[i].maxKneeAngleDegrees * kRadiansPerDegree);
            setup.cosineMinKneeAngle = cosf(legs._data[i].minKneeAngleDegrees * kRadiansPerDegree);
            setup.raycastDistanceUp = scale * raycastDistanceUp;
            setup.raycastDistanceDown = scale * raycastDistanceDown;
            setup.unk74 = static_cast<bool>(lockFeetWhenPlanted);  // hkBool is set from a plain bool

            internalLegData._data[i].footIkSolver = new hkaFootPlacementIkSolver(setup);
            internalLegData._data[i].groundPosition.quad = _mm_setzero_ps();  // the origin, until a foot finds the ground
        }
    }
    isSetUp = true;
}
