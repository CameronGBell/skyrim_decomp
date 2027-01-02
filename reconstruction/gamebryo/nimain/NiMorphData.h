// Source exposure: mixed (FNV sibling; sibling symbol map; community headers; the pinned image listing).
// Code origin: original; the comparison structure follows the FNV sibling and the accepted 0xf81c20
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xf81680 NiMorphData::IsEqual
// NiMorphData, NiMorphData::IsEqual: CRASHLOGGER_PDB(59818@2026.10.24)
// MorphTarget, m_aTargetVerts, m_kName, m_fLegacyWeight, m_spLegacyInterpolator, m_uiNumTargets, m_uiNumVertsPerTarget, m_aMorphTargets, m_bRelativeTargets: SYMBOLS(fo4-pdb)
// NiMorphData::GetTarget: SYMBOLS(fo4-pdb)
// NiPoint3: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Adapted bodies: NiMorphData::MorphTarget::IsEqual, from the accepted 0xf81c20
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/gamebryo2.2/corelibs/nianimation/nimorphdata.cpp:319 resembles NiMorphData::GetTarget (not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstdint>
#include <cstddef>
#include "declarations/NiObject.h"

class NiInterpolator;

// A point of a morph target.
class NiPoint3
{
public:
    // Copies the point coordinates.
    NiPoint3(const NiPoint3& a_other) :
        x(a_other.x), y(a_other.y), z(a_other.z)
    {}

    // Tells whether the coordinates differ.
    bool operator!=(const NiPoint3& a_other) const
    {
        return x != a_other.x || y != a_other.y || z != a_other.z;
    }

    float x;  // 00
    float y;  // 04
    float z;  // 08
};

// The target shapes of a geometry morph.
class NiMorphData : public NiObject
{
public:
    struct MorphTarget
    {
        // Tells whether the first a_vertexCount vertices and the name match a_other.
        bool IsEqual(const MorphTarget& a_other, std::uint32_t a_vertexCount) const
        {
            for (std::uint32_t i = 0; i < a_vertexCount; ++i) {
                const NiPoint3 otherVertex = a_other.m_aTargetVerts[i];
                const NiPoint3 ownVertex = m_aTargetVerts[i];
                if (ownVertex != otherVertex) {
                    return false;
                }
            }
            if (m_kName != a_other.m_kName) {
                return false;
            }
            return true;
        }

        NiPoint3*       m_aTargetVerts;          // 00
        const char*     m_kName;                 // 08
        float           m_fLegacyWeight;         // 10
        NiInterpolator* m_spLegacyInterpolator;  // 18
    };
    static_assert(sizeof(MorphTarget) == 0x20, "MorphTarget size");

    bool IsEqual(NiObject* a_object) override;  // compared: 0xf81680

    // Returns the target at a_index, or null when it is out of range.
    MorphTarget* GetTarget(std::uint32_t a_index)
    {
        return a_index < m_uiNumTargets ? &m_aMorphTargets[a_index] : nullptr;
    }

    std::uint32_t m_uiNumTargets;         // 10
    std::uint32_t m_uiNumVertsPerTarget;  // 14
    MorphTarget*  m_aMorphTargets;        // 18
    bool          m_bRelativeTargets;     // 20
};
static_assert(sizeof(NiMorphData) == 0x28, "NiMorphData size");
