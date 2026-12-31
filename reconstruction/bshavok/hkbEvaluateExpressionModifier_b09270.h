// Source exposure: mixed (the pinned image listing and its run-time type information; through hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkbEvaluateExpressionModifierInternalState, hkbEvaluateExpressionModifier: EXE_RTTI STANDIN; only what these functions need is declared
// ExpressionData, flags, expressions, GetInternalState, unk10: GUESS(low); offsets and sizes are from the listing
// Bases left out: hkbEvaluateExpressionModifier (hkbModifier, hkbNode, hkbBindable)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkpCdBody_b3fce0.h"

struct ExpressionData
{
    static void* operator new(std::size_t, void* a_place) { return a_place; }

    std::int16_t flags;  // 0
};

class hkbEvaluateExpressionModifierInternalState : public hkReferencedObject
{
public:
    hkArray<ExpressionData> expressions;  // 10
};

class hkbEvaluateExpressionModifier : public hkReferencedObject
{
public:
    void GetInternalState(hkbEvaluateExpressionModifierInternalState& a_state) const;

    std::uint8_t            unk10[0x50];  // 10
    hkArray<ExpressionData> expressions;  // 60
};
