// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: reconstruction from the pinned image listing, stamped as a twin of 0x79a000 (unmapped/support/ScrapArray79a000); the merged leaves/BSScrapArrayDtor has destructors of the same pattern.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSScrapArrayAllocator, BSTArrayBase, BSFixedString: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Element14ae260: GUESS(low) STANDIN; the element type is unknown
// ScrapArray14ae260, name, unk00: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSTArray.h"
#include "../../bscore/BSFixedString.h"

// One array element. Only its string needs to be released.
struct Element14ae260
{
    std::uint64_t unk00;  // 00
    BSFixedString name;   // 08
};
static_assert(offsetof(Element14ae260, name) == 0x8, "name offset");
static_assert(sizeof(Element14ae260) == 0x10, "Element14ae260 size");

// A scratch array that destroys its elements before it gives the storage back.
class ScrapArray14ae260 : public BSScrapArrayAllocator, public BSTArrayBase
{
public:
    ~ScrapArray14ae260();
};
static_assert(sizeof(ScrapArray14ae260) == 0x20, "ScrapArray14ae260 size");
