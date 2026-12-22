// Source exposure: mixed (CrashLogger PDB names; community headers; CC0 sibling source; the pinned image listing).
// Code origin: LinkObject body adapted from the sibling UpdateRotValue (same shape); declarations written from the listing
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/gamebryo2.2/corelibs/nianimation/bsrotaccumtransfinterpolator.cpp:101
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiStream, NiTransformInterpolator, BSRotAccumTransfInterpolator: STANDIN CRASHLOGGER_PDB(59818@2026.10.24)
// BSRotAccumTransfInterpolator::LinkObject: CRASHLOGGER_PDB(59818@2026.10.24) SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0); the name from the first, the body from the second
// NiQuaternion, NiTransformData, BSRotAccumTransfInterpolator::GetRotData: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// NiRotKey, numRotKeys, rotKeys, data, accumRot, NiTransformInterpolator::LinkObject, unk00, unk40, time, value: GUESS(low)
// NiQuaternion::w, NiQuaternion::x, NiQuaternion::y, NiQuaternion::z: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstddef>
#include <cstdint>

class NiStream;

struct NiQuaternion
{
    float w;
    float x;
    float y;
    float z;
};

// One timed rotation key.
struct NiRotKey
{
    float        time;   // 00
    NiQuaternion value;  // 04
};

// A partial view of the keyed transform data.
class NiTransformData
{
public:
    std::uint8_t  unk00[0x10];  // 00
    std::uint16_t numRotKeys;   // 10
    std::uint8_t  unk12[0x16];  // 12
    NiRotKey*     rotKeys;      // 28
};
static_assert(offsetof(NiTransformData, numRotKeys) == 0x10, "NiTransformData::numRotKeys offset");
static_assert(offsetof(NiTransformData, rotKeys) == 0x28, "NiTransformData::rotKeys offset");

// A partial view of the base interpolator.
class NiTransformInterpolator
{
public:
    void LinkObject(NiStream& a_stream);

    std::uint8_t     unk00[0x38];  // 00
    NiTransformData* data;         // 38
    std::uint8_t     unk40[0x8];   // 40
};
static_assert(sizeof(NiTransformInterpolator) == 0x48, "NiTransformInterpolator size");

class BSRotAccumTransfInterpolator : public NiTransformInterpolator
{
public:
    void LinkObject(NiStream& a_stream);  // compared: 0xf8c040

    // Returns the rotation keys and their count, or no keys when there is no data.
    inline NiRotKey* GetRotData(std::uint32_t& a_numKeys) const
    {
        if (data != nullptr) {
            a_numKeys = data->numRotKeys;
            return data->rotKeys;
        }
        a_numKeys = 0;
        return nullptr;
    }

    NiQuaternion accumRot;  // 48
};
static_assert(offsetof(BSRotAccumTransfInterpolator, accumRot) == 0x48, "accumRot offset");
