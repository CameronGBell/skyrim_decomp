// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original declarations, using the shared BinaryHeap9f1520 and ExchangeBytes.
// SPDX-License-Identifier: CC0-1.0
// FreeFunction_bea990, RequestKey_bea990, RequestHeap_bea990, Functionbea990, a_heap, a_key, a_other, low, high, kind, key, id, Value, found, i, item, at, child: GUESS(low) STANDIN
#pragma once

#include "bscore/BinaryHeap9f1520.h"
#include "unmapped/support/HeapSortArray_ce0f40.h"

struct RequestKey_bea990
{
    // Combine both halves of the identifier.
    std::uint64_t Value() const
    {
        return (static_cast<std::uint64_t>(high) << 32) | low;
    }

    // Check the kind before comparing identifiers.
    bool operator==(const RequestKey_bea990& a_other) const
    {
        return kind == a_other.kind && Value() == a_other.Value();
    }

    std::uint32_t low;
    std::uint32_t high;
    std::uint32_t kind;
};

struct FreeFunction_bea990
{
    std::int32_t key;
    RequestKey_bea990 id;
};

using RequestHeap_bea990 = BinaryHeap9f1520<FreeFunction_bea990, HighestFirstbeb640>;

bool Functionbea990(RequestHeap_bea990& a_heap, const RequestKey_bea990* const& a_key);
