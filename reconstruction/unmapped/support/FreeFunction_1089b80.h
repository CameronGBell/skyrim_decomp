// Source exposure: mixed (community headers via bscore/MemoryManager.h; bscore/AutoMemContext.h; pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Function1089b80, Pair_1089b80, ShapeOwner_1089b80, ScrapHeap_1089b80, GetThreadScrapHeap_cdd7e0, InitShapeData_1083d00, g_defaultWeight_33378e4: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/AutoMemContext.h"
#include "../../bscore/MemoryManager.h"

struct Pair_1089b80
{
    std::uint32_t flags00;
    float weight04;
};
static_assert(offsetof(Pair_1089b80, weight04) == 0x04, "weight04 offset");
static_assert(sizeof(Pair_1089b80) == 0x08, "Pair_1089b80 size");

struct ShapeOwner_1089b80
{
    void* unk00;
    void* unk08;
    void* parent10;
    Pair_1089b80* data18;
};
static_assert(offsetof(ShapeOwner_1089b80, parent10) == 0x10, "parent10 offset");
static_assert(offsetof(ShapeOwner_1089b80, data18) == 0x18, "data18 offset");

class ScrapHeap_1089b80
{
public:
    void* Allocate(std::size_t a_size, std::size_t a_alignment);  // callee: 0xcdf660
};

extern float g_defaultWeight_33378e4;

ScrapHeap_1089b80* GetThreadScrapHeap_cdd7e0(MemoryManager* a_manager, std::uint32_t a_reserved);  // callee: 0xcdd7e0
void InitShapeData_1083d00(ShapeOwner_1089b80* a_self, Pair_1089b80* a_data);                      // callee: 0x1083d00

Pair_1089b80* Function1089b80(ShapeOwner_1089b80* a_self, bool* a_created);  // compared: 0x1089b80
