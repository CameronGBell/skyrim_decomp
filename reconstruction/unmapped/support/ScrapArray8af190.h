// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: reconstruction from the pinned image listing, stamped as a twin of 0x79a000 (unmapped/support/ScrapArray79a000); the merged leaves/BSScrapArrayDtor has destructors of the same pattern.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSScrapArrayAllocator, BSTArrayBase: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Element8af190: GUESS(low) STANDIN; the element type is unknown
// ScrapArray8af190, holder, unk00, unk08, unk40, Holder11b6ab0, unk28, Unlock11b6ab0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSTArray.h"
#include "../../bscore/Unlock11b6ab0.h"

// The counted reference of the merged unit, destroyed out of line: its destructor is the function
// that unit declares as Unlock11b6ab0::Function11b6ab0.
class Holder11b6ab0 : public Unlock11b6ab0
{
public:
    ~Holder11b6ab0();  // callee at 0x11b6ab0

    std::uint64_t unk28;  // 28
};
static_assert(sizeof(Holder11b6ab0) == 0x30, "Holder11b6ab0 size");

// One array element. Only its holder needs to be released.
struct Element8af190
{
    std::uint64_t unk00;        // 00
    std::uint64_t unk08;        // 08
    Holder11b6ab0 holder;       // 10
    std::uint8_t  unk40[0x10];  // 40
};
static_assert(offsetof(Element8af190, holder) == 0x10, "holder offset");
static_assert(sizeof(Element8af190) == 0x50, "Element8af190 size");

// A scratch array that destroys its elements before it gives the storage back.
class ScrapArray8af190 : public BSScrapArrayAllocator, public BSTArrayBase
{
public:
    ~ScrapArray8af190();
};
static_assert(sizeof(ScrapArray8af190) == 0x20, "ScrapArray8af190 size");
