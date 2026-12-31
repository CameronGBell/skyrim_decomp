// Source exposure: mixed (the pinned image listing and its run-time type information; through hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xb09270 hkbEvaluateExpressionModifier::GetInternalState
// CI hash: 0xb09270 ?GetInternalState@hkbEvaluateExpressionModifier@@QEBAXAEAVhkbEvaluateExpressionModifierInternalState@@@Z
// Adapted bodies: none
#include "hkbEvaluateExpressionModifier_b09270.h"

// Copies the state of every expression.
void hkbEvaluateExpressionModifier::GetInternalState(hkbEvaluateExpressionModifierInternalState& a_state) const
{
    hkArray<ExpressionData>& copy = a_state.expressions;
    const std::int32_t size = expressions._size;
    const std::int32_t numOld = size > copy._size ? copy._size : size;
    const std::int32_t capacity = copy._capacityAndFlags & 0x3FFFFFFF;
    if (capacity < size) {
        const std::int32_t doubled = capacity * 2;
        ReserveArray(g_containerHeapAllocator, &copy, size < doubled ? doubled : size, sizeof(ExpressionData));
    }
    const ExpressionData* from = expressions._data;
    ExpressionData*       to = copy._data;
    for (std::int32_t i = 0; i < numOld; i++) {
        to[i] = from[i];
    }
    const std::int32_t numNew = size - numOld;
    const ExpressionData*           newFrom = expressions._data + numOld;
    ExpressionData*                 newTo = copy._data + numOld;
    for (std::int32_t i = 0; i < numNew; i++) {
        new (newTo + i) ExpressionData(newFrom[i]);
    }
    copy._size = size;
}
