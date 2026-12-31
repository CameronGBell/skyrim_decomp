// Source exposure: mixed (the pinned image listing, its run-time type information and reflection data; the public Fallout 4 sibling decompilation; through the included headers, CommonLibSSE-NG declarations and CrashLogger PDB names).
// Code origin: names, members and layouts of the legs follow the merged bshavok/hkbFootIkModifier_b0ad40.h; offsets and the body come from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkbFootIkModifier_b0aaf0: EXE_RTTI STANDIN; partial view of hkbFootIkModifier with its copy constructor. bshavok/hkbFootIkModifier_b0ad40.h declares none and its bases cannot be copied, hence the suffix
// gains, legs, raycastDistanceUp, raycastDistanceDown, originalGroundHeightMS, errorOut, errorOutTranslation, alignWithGroundRotation, verticalOffset, collisionFilterInfo, forwardAlignFraction, sidewaysAlignFraction, sidewaysSampleWidth, useTrackData, lockFeetWhenPlanted, useCharacterUpVector, alignMode, internalLegData, prevIsFootIkEnabled, isSetUp, isGroundPositionValid, timeStep: OBSERVED; as in bshavok/hkbFootIkModifier_b0ad40.h, from the image's reflection data
// Leg, originalAnkleTransformMS, prevAnkleRotLS, kneeAxisLS, footEndLS, ungroundedEvent, footPlantedAnkleHeightMS, footRaisedAnkleHeightMS, maxAnkleHeightMS, minAnkleHeightMS, maxKneeAngleDegrees, minKneeAngleDegrees, verticalError, maxAnkleAngleDegrees, hipIndex, kneeIndex, ankleIndex, hitSomething, isPlantedMS, isOriginalAnkleTransformMSSet: OBSERVED STANDIN; the same source
// EventProperty, eventId, payload, InternalLegData, groundPosition, footIkSolver, FootIkSolver_b0ad40: OBSERVED STANDIN; the same source
// hkbFootIkGains_b0aaf0: STANDIN GUESS(low); the hkbFootIkGains of bshavok/hkbFootIkModifier_b0a9b0.h without its 16-byte alignment, suffixed by its user
// unk00, unk04, unk08, unk0C, unk10, unk14, unk18, unk1C, unk20, unk24, unk28, unk2C: GUESS(low); as in that header
// a_other: GUESS(low); name chosen here
// hkbModifier, hkArray, hkRefPtr, hkVector4, hkReferencedObject, assign, g_vector19ba810, hkString::memCpy: from bshavok/hkReferencedObject_af3a50.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkReferencedObject_af3a50.h"

class FootIkSolver_b0ad40;

// How fast the feet, the ankles and the pelvis follow the ground. bshavok/hkbFootIkModifier_b0a9b0.h declares this set as
// hkbFootIkGains, aligned to 16 bytes; the copy of the set here does not fit that alignment.
struct hkbFootIkGains_b0aaf0
{
    hkbFootIkGains_b0aaf0() :
        unk00(0.2f),
        unk04(1.0f),
        unk08(1.0f),
        unk0C(1.0f),
        unk10(1.0f),
        unk14(1.0f),
        unk18(0.0f),
        unk1C(1.0f),
        unk20(0.0f),
        unk24(0.0f),
        unk28(0.0f),
        unk2C(0.5f)
    {}

    float unk00;  // 00
    float unk04;  // 04
    float unk08;  // 08
    float unk0C;  // 0C
    float unk10;  // 10
    float unk14;  // 14
    float unk18;  // 18
    float unk1C;  // 1C
    float unk20;  // 20
    float unk24;  // 24
    float unk28;  // 28
    float unk2C;  // 2C
};
static_assert(sizeof(hkbFootIkGains_b0aaf0) == 0x30, "hkbFootIkGains_b0aaf0 size");

// Bends the legs of a character so that the feet meet the ground. bshavok/hkbFootIkModifier_b0a9b0.h views the same class with its
// default constructor, over the same bases, and names these members by offset.
class hkbFootIkModifier_b0aaf0 : public hkbModifier
{
public:
    // An event with the data that is sent along with it.
    struct EventProperty
    {
        std::int32_t                 eventId;  // 00
        hkRefPtr<hkReferencedObject> payload;  // 08
    };

    // The settings and the state of one leg.
    struct Leg
    {
        Leg(const Leg& a_other);             // external: 0xb0f5d0, merged as the copy constructor in bshavok/FootIkEntryb0f5d0.h
        Leg& operator=(const Leg& a_other);  // external: 0xb0f6f0, merged as the assignment there

        hkVector4     originalAnkleTransformMS[3];    // 00
        hkVector4     prevAnkleRotLS;                 // 30
        hkVector4     kneeAxisLS;                     // 40
        hkVector4     footEndLS;                      // 50
        EventProperty ungroundedEvent;                // 60
        float         footPlantedAnkleHeightMS;       // 70
        float         footRaisedAnkleHeightMS;        // 74
        float         maxAnkleHeightMS;               // 78
        float         minAnkleHeightMS;               // 7C
        float         maxKneeAngleDegrees;            // 80
        float         minKneeAngleDegrees;            // 84
        float         verticalError;                  // 88
        float         maxAnkleAngleDegrees;           // 8C
        std::int16_t  hipIndex;                       // 90
        std::int16_t  kneeIndex;                      // 92
        std::int16_t  ankleIndex;                     // 94
        bool          hitSomething;                   // 96
        bool          isPlantedMS;                    // 97
        bool          isOriginalAnkleTransformMSSet;  // 98
    };

    // What the modifier itself keeps for one leg.
    struct InternalLegData
    {
        hkVector4            groundPosition;  // 00
        FootIkSolver_b0ad40* footIkSolver;    // 10
    };

    hkbFootIkModifier_b0aaf0(const hkbFootIkModifier_b0aaf0& a_other);

    hkbFootIkGains_b0aaf0    gains;                    // 50
    hkArray<Leg>             legs;                     // 80
    float                    raycastDistanceUp;        // 90
    float                    raycastDistanceDown;      // 94
    float                    originalGroundHeightMS;   // 98
    float                    errorOut;                 // 9C
    hkVector4                errorOutTranslation;      // A0
    hkVector4                alignWithGroundRotation;  // B0
    float                    verticalOffset;           // C0
    std::uint32_t            collisionFilterInfo;      // C4
    float                    forwardAlignFraction;     // C8
    float                    sidewaysAlignFraction;    // CC
    float                    sidewaysSampleWidth;      // D0
    bool                     useTrackData;             // D4
    bool                     lockFeetWhenPlanted;      // D5
    bool                     useCharacterUpVector;     // D6
    std::int8_t              alignMode;                // D7
    hkArray<InternalLegData> internalLegData;          // D8
    float                    prevIsFootIkEnabled;      // E8
    bool                     isSetUp;                  // EC
    bool                     isGroundPositionValid;    // ED
    float                    timeStep;                 // F0
};
static_assert(sizeof(hkbFootIkModifier_b0aaf0::Leg) == 0xA0, "hkbFootIkModifier_b0aaf0::Leg size");
static_assert(offsetof(hkbFootIkModifier_b0aaf0::Leg, ungroundedEvent) == 0x60, "ungroundedEvent offset");
static_assert(sizeof(hkbFootIkModifier_b0aaf0::InternalLegData) == 0x20, "hkbFootIkModifier_b0aaf0::InternalLegData size");
static_assert(offsetof(hkbFootIkModifier_b0aaf0, internalLegData) == 0xD8, "internalLegData offset");
static_assert(offsetof(hkbFootIkModifier_b0aaf0, timeStep) == 0xF0, "timeStep offset");
