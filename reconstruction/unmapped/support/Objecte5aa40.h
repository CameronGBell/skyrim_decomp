// Source exposure: mixed (community declarations through the included shared header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Objecte5aa40, HashSet_de7450, Buffere5aa40, table, data, unk10, unk18, unk20, unk28: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/MemoryContextImpl_d7d810.h"

// A block of the Scaleform heap, given back when its owner goes.
class Buffere5aa40
{
public:
    ~Buffere5aa40() { g_globalHeap3275ae0->Free(data); }

    void* data;  // 00
};

// A hash table that releases its entries and frees its storage when destroyed.
class HashSet_de7450
{
public:
    ~HashSet_de7450();  // callee at 0xde7450

    void* table;  // 00
};

class Objecte5aa40 : public GRefCountImplCore
{
public:
    Objecte5aa40();
    virtual ~Objecte5aa40() = default;  // compared: 0xe5aa40, the scalar deleting destructor

    Buffere5aa40 unk10;       // 10
    std::uint64_t unk18;       // 18
    std::uint64_t unk20;       // 20
    HashSet_de7450 unk28;      // 28
};
static_assert(offsetof(Objecte5aa40, unk10) == 0x10, "unk10 offset");
static_assert(offsetof(Objecte5aa40, unk28) == 0x28, "unk28 offset");
static_assert(sizeof(Objecte5aa40) == 0x30, "Objecte5aa40 size");
