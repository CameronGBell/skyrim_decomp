// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; through the included header, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xad42b0 hkbFootIkDriver::setUpLegs
// Adapted bodies: none.
#include "hkbFootIkDriver_ad42b0.h"

#include <intrin.h>
#include <math.h>

// Makes one foot placement solver for every leg of the description whose bones are all set.
void hkbFootIkDriver::setUpLegs(const hkbContext& a_context, const hkaSkeleton* a_skeleton)
{
    float scale = a_context.character->worldFromModel->scale.quad.m128_f32[0];
    scale *= GetInterfaceScale();
    const hkbFootIkDriverInfo* info = a_context.character->setup->data->footIkDriverInfo;

    const hkArray<hkbFootIkDriverInfo::Leg>& infoLegs = info->legs;
    const std::int32_t                       numLegs = infoLegs._size;

    hkaFootPlacementIkSolver::Setup setup;
    for (std::int32_t i = 0; i < numLegs; ++i) {
        setup.hipIndex = infoLegs[i].hipIndex;
        setup.kneeIndex = infoLegs[i].kneeIndex;
        setup.ankleIndex = infoLegs[i].ankleIndex;
        if (setup.hipIndex >= 0 && setup.kneeIndex >= 0 && setup.ankleIndex >= 0) {
            setup.skeleton = a_skeleton;
            setup.kneeAxisLS = infoLegs[i].kneeAxisLS.vec;
            setup.footEndLS = infoLegs[i].footEndLS;
            setup.worldUpDirectionWS = a_context.Functionacaea0();
            setup.modelUpDirectionMS = a_context.character->setup->data->modelUpMS;
            setup.originalGroundHeightMS = info->originalGroundHeightMS;
            setup.footEndLS.quad = _mm_mul_ps(setup.footEndLS.quad, _mm_set1_ps(scale));  // every lane times the scale
            setup.minAnkleHeightMS = scale * infoLegs[i].minAnkleHeightMS;
            setup.maxAnkleHeightMS = scale * infoLegs[i].maxAnkleHeightMS;
            setup.footPlantedAnkleHeightMS = scale * infoLegs[i].footPlantedAnkleHeightMS;
            setup.footRaisedAnkleHeightMS = scale * infoLegs[i].footRaisedAnkleHeightMS;
            setup.cosineMaxKneeAngle = cosf(infoLegs[i].maxKneeAngleDegrees * kRadiansPerDegree);
            setup.cosineMinKneeAngle = cosf(infoLegs[i].minKneeAngleDegrees * kRadiansPerDegree);
            setup.raycastDistanceUp = scale * info->raycastDistanceUp;
            setup.raycastDistanceDown = scale * info->raycastDistanceDown;
            setup.unk74 = static_cast<bool>(info->unk40);  // hkBool is set from a plain bool

            legs[i].solver = new hkaFootPlacementIkSolver(setup);
            legs[i].unk00.quad = _mm_setzero_ps();  // all four lanes are zero
        }
    }
    isSetUp = true;
}
