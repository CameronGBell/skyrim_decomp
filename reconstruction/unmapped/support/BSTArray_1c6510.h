// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below. Based on matched 0x49fd40 (unmapped/support/BSTArray_49fd40). Layout and role for this instance are inferred.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ArrayElement_1c6510, ArrayAllocator_1c6510, ArrayBase_1c6510, BSTArray_1c6510, entries, capacity, size, Deallocate: GUESS(low)
// This file declares no CommonLibSSE-NG type. Its shape follows matched exemplar 0x49fd40 (unmapped/support/BSTArray_49fd40), whose MIT notice is kept here; BSFixedString comes from bscore/BSFixedString.h.
// ArrayElement_1c6510::text: GUESS(low); the unit FreeFunction_53f9d0 assigns an element to a pooled string through 0xeb11e0
#pragma once
#include <cstddef>
#include <cstdint>

#include "../../bscore/BSFixedString.h"

struct ArrayElement_1c6510
{
    ~ArrayElement_1c6510();
    BSFixedString text;  // 00
};
static_assert(sizeof(ArrayElement_1c6510) == 8, "element stride");

struct ArrayAllocator_1c6510
{
    void Deallocate();
    ~ArrayAllocator_1c6510();

    ArrayElement_1c6510* entries;
    std::uint64_t capacity;
};

struct ArrayBase_1c6510
{
    ~ArrayBase_1c6510();

    std::uint32_t size;
};

struct BSTArray_1c6510 :
    ArrayAllocator_1c6510,
    ArrayBase_1c6510
{
    ~BSTArray_1c6510();
};
