// Source exposure: mixed (community declarations through the included shared header; CrashLogger PDB names; sibling member names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xf97740 NiBSplineInterpolator::IsEqual
// CI hash: 0xf97740 ?IsEqual@NiBSplineInterpolator@@UEAA_NPEAVNiObject@@@Z
// IsSharedDataEqual, a_data, a_other: GUESS(low)
// Adapted bodies: none
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
#include "NiBSplineInterpolator_f97740.h"

// Whether two optional data objects are both absent, or both present and equal.
inline bool IsSharedDataEqual(NiObject* a_data, NiObject* a_other)
{
    if (a_data) {
        return a_other && a_data->IsEqual(a_other);
    }
    return !a_other;
}

// Compares the time range and, when it differs, the spline and basis data.
bool NiBSplineInterpolator::IsEqual(NiObject* a_object)
{
    if (!NiInterpolator::IsEqual(a_object)) {
        return false;
    }

    const auto* other = static_cast<const NiBSplineInterpolator*>(a_object);
    if (m_fStartTime == other->m_fStartTime && m_fEndTime == other->m_fEndTime) {
        return true;
    }

    if (!IsSharedDataEqual(splineData, other->splineData)) {
        return false;
    }
    if (!IsSharedDataEqual(basisData, other->basisData)) {
        return false;
    }
    // NOTE: original returns false here even when both data objects compare equal
    return false;
}
