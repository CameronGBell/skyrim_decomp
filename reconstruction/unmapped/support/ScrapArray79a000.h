// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction from the pinned image listing; the merged leaves/BSScrapArrayDtor has destructors of the same pattern.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSScrapArrayAllocator, BSTArrayBase, BSFixedString: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ScrapArray79a000, name, unk00, unk60: GUESS(low)
// Element79a000: GUESS(low) STANDIN; the element type is unknown
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSTArray.h"
#include "../../bscore/BSFixedString.h"

// One array element. Only its string needs to be released.
struct Element79a000
{
    std::uint8_t  unk00[0x58];  // 00
    BSFixedString name;         // 58
    std::uint64_t unk60;        // 60
};
static_assert(offsetof(Element79a000, name) == 0x58, "name offset");
static_assert(sizeof(Element79a000) == 0x68, "Element79a000 size");

// A scratch array that destroys its elements before it gives the storage back.
class ScrapArray79a000 : public BSScrapArrayAllocator, public BSTArrayBase
{
public:
    ~ScrapArray79a000();
};
static_assert(sizeof(ScrapArray79a000) == 0x20, "ScrapArray79a000 size");
