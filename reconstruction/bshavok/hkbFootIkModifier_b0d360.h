// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; through the included header, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkbFootIkModifier: EXE_RTTI STANDIN; the merged hkbFootIkModifier_b0ad40.h has the whole class but cannot be included beside the solver's header, so its members stand here again
// legs, raycastDistanceUp, raycastDistanceDown, originalGroundHeightMS, lockFeetWhenPlanted, internalLegData, isSetUp: OBSERVED; as in hkbFootIkModifier_b0ad40.h, where the two flags lockFeetWhenPlanted and isSetUp are plain bool
// Leg, kneeAxisLS, footEndLS, footPlantedAnkleHeightMS, footRaisedAnkleHeightMS, maxAnkleHeightMS, minAnkleHeightMS, maxKneeAngleDegrees, minKneeAngleDegrees, hipIndex, kneeIndex, ankleIndex: OBSERVED; as in hkbFootIkModifier_b0ad40.h
// InternalLegData, groundPosition, footIkSolver: OBSERVED; as in hkbFootIkModifier_b0ad40.h
// setUpLegs, a_context, a_skeleton: GUESS(low); as the merged hkbFootIkDriver_ad42b0.h names the same step of the driver
// unk00, unk60, unk88, unk96, unk9C, unkD6, unkE8: GUESS(low); parts that are not used here, named by offset
// hkaFootPlacementIkSolver, hkbContext, hkaSkeleton, hkVector4, hkArray, hkBool, GetInterfaceScale, kRadiansPerDegree: from bshavok/hkbFootIkDriver_ad42b0.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkbFootIkDriver_ad42b0.h"

// Keeps the feet of a character on the ground.
class hkbFootIkModifier
{
public:
    // What the modifier is told about one leg.
    struct Leg
    {
        std::uint8_t unk00[0x40];               // 00
        hkVector4    kneeAxisLS;                // 40
        hkVector4    footEndLS;                 // 50
        std::uint8_t unk60[0x10];               // 60
        float        footPlantedAnkleHeightMS;  // 70
        float        footRaisedAnkleHeightMS;   // 74
        float        maxAnkleHeightMS;          // 78
        float        minAnkleHeightMS;          // 7C
        float        maxKneeAngleDegrees;       // 80
        float        minKneeAngleDegrees;       // 84
        std::uint8_t unk88[8];                  // 88
        std::int16_t hipIndex;                  // 90
        std::int16_t kneeIndex;                 // 92
        std::int16_t ankleIndex;                // 94
        std::uint8_t unk96[10];                 // 96
    };
    static_assert(sizeof(Leg) == 0xA0, "hkbFootIkModifier::Leg size");

    // What the modifier itself keeps for one leg.
    struct InternalLegData
    {
        hkVector4                 groundPosition;  // 00
        hkaFootPlacementIkSolver* footIkSolver;    // 10
    };
    static_assert(sizeof(InternalLegData) == 0x20, "hkbFootIkModifier::InternalLegData size");

    // Makes one foot placement solver for every leg whose bones are all set.
    void setUpLegs(const hkbContext& a_context, const hkaSkeleton* a_skeleton);  // compared: 0xb0d360

    std::uint8_t             unk00[0x80];             // 00
    hkArray<Leg>             legs;                    // 80
    float                    raycastDistanceUp;       // 90
    float                    raycastDistanceDown;     // 94
    float                    originalGroundHeightMS;  // 98
    std::uint8_t             unk9C[0x39];             // 9C
    hkBool                   lockFeetWhenPlanted;     // D5
    std::uint8_t             unkD6[2];                // D6
    hkArray<InternalLegData> internalLegData;         // D8
    std::uint8_t             unkE8[4];                // E8
    hkBool                   isSetUp;                 // EC
};
static_assert(offsetof(hkbFootIkModifier, lockFeetWhenPlanted) == 0xD5, "hkbFootIkModifier::lockFeetWhenPlanted offset");
static_assert(offsetof(hkbFootIkModifier, internalLegData) == 0xD8, "hkbFootIkModifier::internalLegData offset");
static_assert(offsetof(hkbFootIkModifier, isSetUp) == 0xEC, "hkbFootIkModifier::isSetUp offset");
