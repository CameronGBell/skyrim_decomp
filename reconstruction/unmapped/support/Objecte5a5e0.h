// Source exposure: mixed (community declarations through the included shared header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Objecte5a5e0, HashSet_de73c0, Buffere5a5e0, table, data, unk10, unk18, unk20, unk28: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/MemoryContextImpl_d7d810.h"

// A block of the Scaleform heap, given back when its owner goes.
class Buffere5a5e0
{
public:
    ~Buffere5a5e0() { g_globalHeap3275ae0->Free(data); }

    void* data;  // 00
};

// A hash table that releases its entries and frees its storage when destroyed.
class HashSet_de73c0
{
public:
    ~HashSet_de73c0();  // callee at 0xde73c0

    void* table;  // 00
};

class Objecte5a5e0 : public GRefCountImplCore
{
public:
    Objecte5a5e0();
    virtual ~Objecte5a5e0() = default;  // compared: 0xe5a5e0, the scalar deleting destructor

    Buffere5a5e0 unk10;       // 10
    std::uint64_t unk18;       // 18
    std::uint64_t unk20;       // 20
    HashSet_de73c0 unk28;      // 28
};
static_assert(offsetof(Objecte5a5e0, unk10) == 0x10, "unk10 offset");
static_assert(offsetof(Objecte5a5e0, unk28) == 0x28, "unk28 offset");
static_assert(sizeof(Objecte5a5e0) == 0x30, "Objecte5a5e0 size");
