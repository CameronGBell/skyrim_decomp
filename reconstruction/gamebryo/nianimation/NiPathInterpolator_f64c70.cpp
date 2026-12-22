// Source exposure: mixed (pinned image listing; community declarations; sibling source; CrashLogger PDB names).
// Code origin: written from the pinned image listing; see Adapted bodies.
// Adapted bodies: NiPathInterpolator::IsEqual and NiPathInterpolator::GetBit, adapted from the sibling source below (CC0-1.0).
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/gamebryo2.2/corelibs/nianimation/nipathinterpolator.cpp:857
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0xf64c70 NiPathInterpolator::IsEqual
// CI hash: 0xf64c70 ?IsEqual@NiPathInterpolator@@UEAA_NPEAVNiObject@@@Z
#include "NiPathInterpolator_f64c70.h"

// Returns true if a_object is a path interpolator with equal keys, cached lengths and settings.
bool NiPathInterpolator::IsEqual(NiObject* a_object)
{
    if (!NiKeyBasedInterpolator::IsEqual(a_object)) {
        return false;
    }

    auto* other = static_cast<NiPathInterpolator*>(a_object);

    if ((m_spPathData && !other->m_spPathData) || (!m_spPathData && other->m_spPathData) ||
        (m_spPathData && !m_spPathData->IsEqual(other->m_spPathData))) {
        return false;
    }

    if ((m_spPctData && !other->m_spPctData) || (!m_spPctData && other->m_spPctData) ||
        (m_spPctData && !m_spPctData->IsEqual(other->m_spPctData))) {
        return false;
    }

    if ((m_pfPartialLength && !other->m_pfPartialLength) || (!m_pfPartialLength && other->m_pfPartialLength) ||
        (m_pfPartialLength &&
         std::memcmp(m_pfPartialLength, other->m_pfPartialLength, GetPathKeyCount() * static_cast<std::uint32_t>(sizeof(float))) != 0)) {
        return false;
    }

    if (m_fTotalLength != other->m_fTotalLength) {
        return false;
    }

    if (GetBit(kCVDataNeedsUpdate) != other->GetBit(kCVDataNeedsUpdate) ||
        GetBit(kCurveTypeOpen) != other->GetBit(kCurveTypeOpen) ||
        m_eBankDir != other->m_eBankDir ||
        GetBit(kAllowFlip) != other->GetBit(kAllowFlip) ||
        GetBit(kBank) != other->GetBit(kBank) ||
        GetBit(kConstantVelocity) != other->GetBit(kConstantVelocity) ||
        GetBit(kFollow) != other->GetBit(kFollow) ||
        m_fMaxBankAngle != other->m_fMaxBankAngle ||
        m_fSmoothing != other->m_fSmoothing ||
        m_sFollowAxis != other->m_sFollowAxis ||
        GetBit(kFlip) != other->GetBit(kFlip)) {
        return false;
    }

    return true;
}
