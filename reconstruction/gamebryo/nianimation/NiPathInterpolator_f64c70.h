// Source exposure: mixed (pinned image listing; community declarations; sibling source; CrashLogger PDB names).
// Code origin: written from the pinned image listing; names and body shape as labelled below
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/gamebryo2.2/corelibs/nianimation/nipathinterpolator.cpp:857
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiPathInterpolator, NiKeyBasedInterpolator: EXE_RTTI
// NiPathInterpolator::IsEqual: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0); the CrashLogger PDB has the same name
// GetBit: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// pathData, percentData, partialLengths, totalLength, maxBankAngle, smoothing, followAxis, bankDirection: GUESS(low); spelled after the sibling's m_ members
// NiPosData, numKeys, flags, lastPathIndex, lastPercentIndex, GetPathKeyCount and the flag names: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>

#include "NiInterpolator.h"

// Position keys of the path; only the key count is read here.
class NiPosData : public NiObject
{
public:
    std::uint32_t numKeys;  // 10
};

class NiKeyBasedInterpolator : public NiInterpolator
{
public:
    bool IsEqual(NiObject* a_object) override;  // callee at 0xf6e5f0
};

class NiPathInterpolator : public NiKeyBasedInterpolator
{
public:
    enum Flag : std::uint16_t
    {
        kCVDataNeedsUpdate = 1 << 0,
        kCurveTypeOpen = 1 << 1,
        kAllowFlip = 1 << 2,
        kBank = 1 << 3,
        kConstantVelocity = 1 << 4,
        kFollow = 1 << 5,
        kFlip = 1 << 6
    };

    // Compares the path data, percent data, cached lengths and settings with a_object.
    bool IsEqual(NiObject* a_object) override;  // compared: 0xf64c70

    // Returns whether the given flag is set.
    inline bool GetBit(std::uint16_t a_mask) const
    {
        return (flags & a_mask) != 0;
    }

    // Returns the number of position keys, or zero without path data.
    inline std::uint32_t GetPathKeyCount() const
    {
        return pathData ? pathData->numKeys : 0;
    }

    std::uint16_t flags;             // 18
    std::uint32_t lastPathIndex;     // 1C
    std::uint32_t lastPercentIndex;  // 20
    NiPosData*    pathData;          // 28
    NiObject*     percentData;       // 30
    float*        partialLengths;    // 38
    float         totalLength;       // 40
    float         maxBankAngle;      // 44
    float         smoothing;         // 48
    std::int16_t  followAxis;        // 4C
    std::uint32_t unk50;             // 50
    std::int32_t  bankDirection;     // 54
};
static_assert(offsetof(NiPathInterpolator, partialLengths) == 0x38, "NiPathInterpolator::partialLengths offset");
static_assert(offsetof(NiPathInterpolator, bankDirection) == 0x54, "NiPathInterpolator::bankDirection offset");
