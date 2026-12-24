// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: reconstruction from the pinned image listing, stamped as a twin of 0x79a000 (unmapped/support/ScrapArray79a000); the merged leaves/BSScrapArrayDtor has destructors of the same pattern.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSScrapArrayAllocator, BSTArrayBase: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Element11d5750: GUESS(low) STANDIN; the element type is unknown
// ScrapArray11d5750, holder, unk00, unk38, Holder11b6ab0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSTArray.h"
#include "ScrapArray8af190.h"

// One array element. Only its holder needs to be released.
struct Element11d5750
{
    std::uint64_t unk00;   // 00
    Holder11b6ab0 holder;  // 08
    std::uint64_t unk38;   // 38
};
static_assert(offsetof(Element11d5750, holder) == 0x8, "holder offset");
static_assert(sizeof(Element11d5750) == 0x40, "Element11d5750 size");

// A scratch array that destroys its elements before it gives the storage back.
class ScrapArray11d5750 : public BSScrapArrayAllocator, public BSTArrayBase
{
public:
    ~ScrapArray11d5750();
};
static_assert(sizeof(ScrapArray11d5750) == 0x20, "ScrapArray11d5750 size");
