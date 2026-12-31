// Source exposure: mixed (the executable's run-time type information; community declarations; sibling sources; CrashLogger PDB names; the pinned image listing)
// Code origin: original reconstruction from the pinned image listing; declarations as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkaFootPlacementIkSolver: EXE_RTTI
// hipIndex, kneeIndex, ankleIndex, kneeAxisLS, footEndLS, originalGroundHeightMS, footPlantedAnkleHeightMS, footRaisedAnkleHeightMS, maxAnkleHeightMS, minAnkleHeightMS, raycastDistanceUp, raycastDistanceDown: OBSERVED; the names merged headers record from the image's reflection data for the values that are copied here
// Setup, skeleton, worldUpDirectionWS, modelUpDirectionMS, cosineMaxKneeAngle, cosineMinKneeAngle, unk74: GUESS(low); named after the values that are copied into them
// setup, a_setup, unk90, unkA0, unkB0, unkB4, unkC0, unkD0, unkE0: GUESS(low); offsets from the listing
// hkaSkeleton: EXE_RTTI; declared only
// g_vector19ba670: GUESS(low)
// hkBool, hkVector4: from hkBool.h and hkVector4.h, hkReferencedObject: from hkbAnimationBindingWithTriggers_af9940.h, labelled there
#pragma once

#include <cstdint>

#include "hkBool.h"
#include "hkVector4.h"
#include "hkbAnimationBindingWithTriggers_af9940.h"

struct hkaSkeleton;

extern const hkVector4 g_vector19ba670;

// Places the foot of one leg on the ground.
class hkaFootPlacementIkSolver : public hkReferencedObject
{
public:
    // What one leg is made of.
    struct Setup
    {
        Setup();  // callee at 0xa9dc60

        const hkaSkeleton* skeleton;                      // 00
        std::int16_t       hipIndex;                      // 08
        std::int16_t       kneeIndex;                     // 0A
        std::int16_t       ankleIndex;                    // 0C
        hkVector4          kneeAxisLS;                    // 10
        hkVector4          footEndLS;                     // 20
        hkVector4          worldUpDirectionWS;            // 30
        hkVector4          modelUpDirectionMS;            // 40
        float              originalGroundHeightMS;        // 50
        float              footPlantedAnkleHeightMS;      // 54
        float              footRaisedAnkleHeightMS;       // 58
        float              maxAnkleHeightMS;              // 5C
        float              minAnkleHeightMS;              // 60
        float              cosineMaxKneeAngle;            // 64
        float              cosineMinKneeAngle;            // 68
        float              raycastDistanceUp;             // 6C
        float              raycastDistanceDown;           // 70
        hkBool             unk74;                         // 74
    };

    explicit hkaFootPlacementIkSolver(const Setup& a_setup);

    Setup setup;       // 10
    void* unk90;       // 90
    hkVector4 unkA0;   // A0
    float unkB0;       // B0
    hkBool unkB4;      // B4
    hkVector4 unkC0;   // C0
    hkVector4 unkD0;   // D0
    hkVector4 unkE0;   // E0
};
static_assert(sizeof(hkaFootPlacementIkSolver) == 0xF0, "hkaFootPlacementIkSolver size");
