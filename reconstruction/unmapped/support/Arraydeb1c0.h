// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: array layout follows the matched 0xd990a0 (thirdparty/scaleform/GFxEditTextCharacter_d990a0), whose header supplies the allocator and policy declarations.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Arraydeb1c0, Arraydeb1c0::Reserve, Arraydeb1c0::data, Arraydeb1c0::size, Arraydeb1c0::policy, a_heapAddr, a_newCapacity: GUESS(low) STANDIN; the owning array type is not identified
// Elementdeb1c0, unk00, unk08, unk10: GUESS(low) STANDIN; only the element size is known
#pragma once

#include "../../thirdparty/scaleform/GFxEditTextCharacter_d990a0.h"

// The element of this array: a 24-byte record.
struct Elementdeb1c0
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
};
static_assert(sizeof(Elementdeb1c0) == 0x18, "element size");

// A growable Scaleform array whose element type is not known; only its reserve is compared.
struct Arraydeb1c0
{
    void Reserve(const void* a_heapAddr, UPInt a_newCapacity);

    Elementdeb1c0* data;                  // 00
    UPInt size;                  // 08
    GArrayDefaultPolicy policy;  // 10
};
static_assert(offsetof(Arraydeb1c0, policy) == 0x10, "policy offset");
