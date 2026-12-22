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

    if ((pathData && !other->pathData) || (!pathData && other->pathData) ||
        (pathData && !pathData->IsEqual(other->pathData))) {
        return false;
    }

    if ((percentData && !other->percentData) || (!percentData && other->percentData) ||
        (percentData && !percentData->IsEqual(other->percentData))) {
        return false;
    }

    if ((partialLengths && !other->partialLengths) || (!partialLengths && other->partialLengths) ||
        (partialLengths &&
         std::memcmp(partialLengths, other->partialLengths, GetPathKeyCount() * static_cast<std::uint32_t>(sizeof(float))) != 0)) {
        return false;
    }

    if (totalLength != other->totalLength) {
        return false;
    }

    if (GetBit(kCVDataNeedsUpdate) != other->GetBit(kCVDataNeedsUpdate) ||
        GetBit(kCurveTypeOpen) != other->GetBit(kCurveTypeOpen) ||
        bankDirection != other->bankDirection ||
        GetBit(kAllowFlip) != other->GetBit(kAllowFlip) ||
        GetBit(kBank) != other->GetBit(kBank) ||
        GetBit(kConstantVelocity) != other->GetBit(kConstantVelocity) ||
        GetBit(kFollow) != other->GetBit(kFollow) ||
        maxBankAngle != other->maxBankAngle ||
        smoothing != other->smoothing ||
        followAxis != other->followAxis ||
        GetBit(kFlip) != other->GetBit(kFlip)) {
        return false;
    }

    return true;
}
