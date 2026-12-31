// Source exposure: mixed (community declarations; the pinned image listing; the class layout from the merged NiBlendAccumTransformInterpolator_f6b230.h).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0xf6b170 NiBlendAccumTransformInterpolator::Functionf6b170
// Adapted bodies: none
#include "NiBlendAccumTransformInterpolator_f6b170.h"

// Writes the accumulated transform; false when it is unset. With a single interpolator, the current item is folded in first.
bool NiBlendAccumTransformInterpolator::Functionf6b170(NiQuatTransform* a_out) const
{
    if (m_kAccumulatedTransformValue.IsTransformInvalid()) {
        return false;
    }
    if (interpCount == 1) {
        const std::uint8_t index = singleIdx;
        *a_out = m_kAccumulatedTransformValue.HierApply(m_pkAccumArray[index].m_kAccumTransform);
    } else {
        *a_out = m_kAccumulatedTransformValue;
    }
    return true;
}
