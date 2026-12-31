// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations; through hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkbSenseHandleModifier: EXE_RTTI STANDIN; only what these functions need is declared
// hkbContext: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; only what these functions need is declared
// TracksHeader, numBytes, numTracks, unk08, numPoseBones, tracks, Modify, GetSensorPosition, GetDistances, Functionb18700, Functionb18450, Functionb17fc0, UpdateOutput, unk10, handleHolder, handleA, handleB, unk78, unk7A, sensorBoneIndex, sensingMode, unkD5, keepsHandle, isHandleSensed, unkD8: GUESS(low); offsets and sizes are from the listing
// hkbGeneratorOutput: GUESS(low) STANDIN; only what these functions need is declared
// handleModifierCharacter, sensorFrameName, distanceOut, unk7A, unkB8, unkCC, considerHandle, hkbClosestLocalFrameCollector, hkbHandleModifier, unk20, character, unk00, a_name, a_maxDistance, a_character, a_handles: GUESS(low)
// Bases left out: hkbSenseHandleModifier (hkbModifier, hkbNode, hkbBindable)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkpCdBody_b3fce0.h"

class hkbContext;
class hkbCharacter;
struct hkbClosestLocalFrameCollector;

// A modifier that moves hands to handles; only the character it holds them on is read here.
struct hkbHandleModifier
{
    std::uint8_t  unk00[0x20];  // 00
    hkbCharacter* character;    // 20
};

// The start of the data that a generator hands on.
struct TracksHeader
{
    std::int32_t numBytes;      // 00
    std::int32_t numTracks;     // 04
    std::uint8_t unk08[0x2A];   // 08
    std::int16_t numPoseBones;  // 32
};

struct hkbGeneratorOutput
{
    TracksHeader* tracks;  // 00
};

class hkbSenseHandleModifier : public hkReferencedObject
{
public:
    void Modify(const hkbContext& a_context, const hkbGeneratorOutput& a_output);

    void GetSensorPosition(const hkbContext& a_context, const hkbGeneratorOutput& a_output, hkVector4& a_out);                        // callee at 0xb17c60
    void GetDistances(float& a_minDistance, float& a_maxDistance);                                                                    // callee at 0xb17e50
    void Functionb18700(const hkVector4& a_position, float a_minDistance, float a_maxDistance, const hkbContext& a_context);  // callee at 0xb18700
    void Functionb18450(const hkVector4& a_position, float a_minDistance, float a_maxDistance, const hkbContext& a_context);  // callee at 0xb18450
    void Functionb17fc0(const hkVector4& a_position, float a_minDistance, float a_maxDistance, const hkbContext& a_context);  // callee at 0xb17fc0
    void UpdateOutput();                                                                                                              // callee at 0xb18b80
    // Offers the handles of one character to the collector.
    void considerHandle(const hkVector4& a_position, float a_maxDistance, hkbCharacter* a_character, hkbClosestLocalFrameCollector& a_handles);  // callee at 0xb18940

    std::uint8_t  unk10[0x50];      // 10
    void*         handleHolder;     // 60
    void*         handleA;          // 68
    void*         handleB;          // 70
    std::int16_t  unk78;            // 78
    std::uint8_t        unk7A[0x2E];              // 7A
    hkbHandleModifier*  handleModifierCharacter;  // A8
    const char*         sensorFrameName;          // B0, the low bit is a flag
    std::uint8_t        unkB8[0x10];              // B8
    float               distanceOut;              // C8
    std::uint8_t        unkCC[0x6];               // CC
    std::int16_t  sensorBoneIndex;  // D2
    std::int8_t   sensingMode;      // D4
    std::uint8_t  unkD5[0x1];       // D5
    hkBool        keepsHandle;      // D6
    hkBool        isHandleSensed;   // D7
    std::int32_t  unkD8;            // D8
};
