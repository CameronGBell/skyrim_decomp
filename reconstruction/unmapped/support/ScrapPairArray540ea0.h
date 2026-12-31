// Source exposure: mixed (community source, through the included header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the scratch array is included from bscore/BSTArray.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ScrapPair540ea0, ScrapPairArray540ea0, unk00, first, second: GUESS(low)
// BSScrapArrayAllocator, BSTArrayBase, BSScrapArray: from the included header, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSTArray.h"

// An element that owns two scratch arrays.
struct ScrapPair540ea0
{
    std::uint64_t       unk00;   // 00
    BSScrapArray<void*> first;   // 08
    BSScrapArray<void*> second;  // 28
};
static_assert(sizeof(ScrapPair540ea0) == 0x48, "ScrapPair540ea0 size");

// A scratch array of such elements.
class ScrapPairArray540ea0 : public BSScrapArrayAllocator, public BSTArrayBase
{
public:
    ~ScrapPairArray540ea0();  // compared: 0x540ea0
};
static_assert(sizeof(ScrapPairArray540ea0) == 0x20, "ScrapPairArray540ea0 size");
