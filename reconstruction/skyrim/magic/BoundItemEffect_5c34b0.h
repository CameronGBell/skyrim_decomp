// Source exposure: mixed (community declarations; the executable's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BoundItemEffect, BSTEventSink, ActorInventoryEvent: EXE_RTTI; the tables this function stores
// BoundItemEffect::Create5c34b0, items, unkB0, unkB1, unkB2, ItemHolder5c34b0, ItemArray5c34b0, ItemArrayStorage5c34b0, ItemArraySize5c34b0, data, capacity, unk0C, size, unk04, a_target, a_spell, a_effect: GUESS(low); the merged BoundItemEffect_5c3450.h declares neither the constructor nor the members set here
// ActiveEffect, MagicTarget, MagicItem, Effect: from ValueModifierEffect_5e6dd0.h, labelled there; MemoryManager: from bscore/MemoryManager.h; ScopedCtx_147420: from leaves/ScopedCtx_147420.h
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/MemoryManager.h"
#include "../../leaves/ScopedCtx_147420.h"
#include "ValueModifierEffect_5e6dd0.h"

struct ActorInventoryEvent;

template <class Event>
class BSTEventSink
{
public:
    virtual ~BSTEventSink() {}
};

struct ItemArrayStorage5c34b0
{
    ItemArrayStorage5c34b0();   // callee at 0xce0cb0, declared only
    ~ItemArrayStorage5c34b0();  // callee at 0xce0f30, declared only

    void*         data;      // 00
    std::uint32_t capacity;  // 08
    std::uint32_t unk0C;     // 0C
};

struct ItemArraySize5c34b0
{
    ItemArraySize5c34b0();  // callee at 0xce0970, declared only

    std::uint32_t size;   // 00
    std::uint32_t unk04;  // 04
};

// An engine array; its element type is not known.
struct ItemArray5c34b0 : public ItemArrayStorage5c34b0, public ItemArraySize5c34b0
{
    ItemArray5c34b0() {}
    ~ItemArray5c34b0();  // declared only
};
static_assert(sizeof(ItemArray5c34b0) == 0x18, "ItemArray5c34b0 size");

// The member object that holds the array.
struct ItemHolder5c34b0
{
    ItemHolder5c34b0() {}

    ItemArray5c34b0 array;  // 00
};

class BoundItemEffect : public ActiveEffect, public BSTEventSink<ActorInventoryEvent>
{
public:
    // Effects are allocated from the game heap.
    static void* operator new(std::size_t a_size)
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    BoundItemEffect(MagicTarget* a_target, MagicItem* a_spell, Effect* a_effect) :
        ActiveEffect(a_target, a_spell, a_effect), unkB0(false), unkB1(true), unkB2(false)
    {
    }
    ~BoundItemEffect() override;  // 13

    static BoundItemEffect* Create5c34b0(MagicTarget* a_target, MagicItem* a_spell, Effect* a_effect);  // compared: 0x5c34b0

    ItemHolder5c34b0 items;  // 98
    bool             unkB0;  // B0
    bool             unkB1;  // B1
    bool             unkB2;  // B2
};
static_assert(offsetof(BoundItemEffect, items) == 0x98, "BoundItemEffect::items offset");
static_assert(offsetof(BoundItemEffect, unkB0) == 0xB0, "BoundItemEffect::unkB0 offset");
static_assert(sizeof(BoundItemEffect) == 0xB8, "the size this function allocates");
