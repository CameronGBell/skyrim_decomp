// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations; CrashLogger PDB names; sibling decompilation names; through hkQuaternion_ad7100.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing; declarations from CommonLibSSE-NG.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkbCharacterSetup, hkbCharacter, hkbCharacterData, hkbFootIkDriverInfo: EXE_RTTI STANDIN; only what these functions need is declared, on the vector class with lanes
// hkbContext, character, setup, data, modelUpMS, footIkDriverInfo, hkQsTransform, translation, rotation, scale: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
// hkbGeneratorOutput: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN
// TrackHeader, Tracks, capacity, numData, dataOffset, elementSizeBytes, numBytes, numTracks: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); names only
// TrackIndex, kWorldFromModel, kPose, tracks, headers, unk08, T, a_index, GetTrackData, fitsAllLegs, unk00, unk40, g_vector19ba670: GUESS(low); offsets and sizes are from the listing
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkQuaternion_ad7100.h"

extern const hkVector4 g_vector19ba670;  // external: 0x19ba670; four zeros

struct hkQsTransform
{
    hkVector4    translation;  // 00
    hkQuaternion rotation;     // 10
    hkVector4    scale;        // 20
};
static_assert(sizeof(hkQsTransform) == 0x30, "hkQsTransform size");

// How the feet of one kind of character are placed.
class hkbFootIkDriverInfo
{
public:
    std::uint8_t unk00[0x42];  // 00
    bool         fitsAllLegs;  // 42; guess: the ground's normal comes from all legs together
};
static_assert(offsetof(hkbFootIkDriverInfo, fitsAllLegs) == 0x42, "hkbFootIkDriverInfo::fitsAllLegs offset");

class hkbCharacterData
{
public:
    std::uint8_t               unk00[0x30];       // 00
    hkVector4                  modelUpMS;         // 30
    std::uint8_t               unk40[0x48];       // 40
    const hkbFootIkDriverInfo* footIkDriverInfo;  // 88
};
static_assert(offsetof(hkbCharacterData, modelUpMS) == 0x30, "hkbCharacterData::modelUpMS offset");
static_assert(offsetof(hkbCharacterData, footIkDriverInfo) == 0x88, "hkbCharacterData::footIkDriverInfo offset");

class hkbCharacterSetup
{
public:
    std::uint8_t            unk00[0x40];  // 00
    const hkbCharacterData* data;         // 40
};
static_assert(offsetof(hkbCharacterSetup, data) == 0x40, "hkbCharacterSetup::data offset");

class hkbCharacter
{
public:
    std::uint8_t             unk00[0x50];  // 00
    const hkbCharacterSetup* setup;        // 50
};
static_assert(offsetof(hkbCharacter, setup) == 0x50, "hkbCharacter::setup offset");

class hkbContext
{
public:
    hkbCharacter* character;  // 00
};

// The tracks that a generator writes: a header, one entry for each track, then the data.
class hkbGeneratorOutput
{
public:
    enum TrackIndex : std::int32_t
    {
        kWorldFromModel = 0,
        kPose = 2
    };
    struct TrackHeader
    {
        std::int16_t capacity;          // 00
        std::int16_t numData;           // 02
        std::int16_t dataOffset;        // 04; from the start of the tracks
        std::int16_t elementSizeBytes;  // 06
        std::int32_t unk08[2];          // 08
    };
    struct Tracks
    {
        std::int32_t numBytes;    // 00
        std::int32_t numTracks;   // 04
        std::int32_t unk08[2];    // 08
        TrackHeader  headers[1];  // 10; as many as there are tracks
    };
    static_assert(sizeof(TrackHeader) == 0x10, "TrackHeader size");

    // The data of one track.
    template <class T>
    T* GetTrackData(TrackIndex a_index) const
    {
        return reinterpret_cast<T*>(reinterpret_cast<char*>(tracks) + tracks->headers[a_index].dataOffset);
    }

    Tracks* tracks;  // 00
};
