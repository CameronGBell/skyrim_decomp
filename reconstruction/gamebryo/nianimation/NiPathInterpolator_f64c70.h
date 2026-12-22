// Source exposure: mixed (pinned image listing; community declarations; sibling source; CrashLogger PDB names).
// Code origin: written from the pinned image listing; names and body shape as labelled below
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/gamebryo2.2/corelibs/nianimation/nipathinterpolator.cpp:857
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiPathInterpolator, NiKeyBasedInterpolator: EXE_RTTI
// NiPathInterpolator::IsEqual: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0); the CrashLogger PDB has the same name
// GetBit, m_spPathData, m_spPctData, m_pfPartialLength, m_fTotalLength, m_fMaxBankAngle, m_fSmoothing, m_sFollowAxis, m_eBankDir, m_uFlags: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// NiPosData, numKeys: GUESS(low) STANDIN
// lastPathIndex, lastPercentIndex, unk50, GetPathKeyCount, Flag, kCVDataNeedsUpdate, kCurveTypeOpen, kAllowFlip, kBank, kConstantVelocity, kFollow, kFlip: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>

#include "NiInterpolator.h"

// Position keys of the path; only the key count is read here.
class NiPosData : public NiObject
{
public:
    std::uint32_t numKeys;           // 10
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
        return (m_uFlags & a_mask) != 0;
    }

    // Returns the number of position keys, or zero without path data.
    inline std::uint32_t GetPathKeyCount() const
    {
        return m_spPathData ? m_spPathData->numKeys : 0;
    }

    std::uint16_t m_uFlags;          // 18
    std::uint32_t lastPathIndex;     // 1C
    std::uint32_t lastPercentIndex;  // 20
    NiPosData*    m_spPathData;      // 28
    NiObject*     m_spPctData;       // 30
    float*        m_pfPartialLength; // 38
    float         m_fTotalLength;    // 40
    float         m_fMaxBankAngle;   // 44
    float         m_fSmoothing;      // 48
    std::int16_t  m_sFollowAxis;     // 4C
    std::uint32_t unk50;             // 50
    std::int32_t  m_eBankDir;        // 54
};
static_assert(offsetof(NiPathInterpolator, m_pfPartialLength) == 0x38, "NiPathInterpolator::m_pfPartialLength offset");
static_assert(offsetof(NiPathInterpolator, m_eBankDir) == 0x54, "NiPathInterpolator::m_eBankDir offset");
