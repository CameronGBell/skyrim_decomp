// Source exposure: mixed (community declarations; the executable's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GuideEffect: EXE_RTTI; the table this function stores
// GuideEffect::Create5c8d30, unk90, unk98, handlesA0, HandleArray5c8d30, HandleArrayStorage5c8d30, HandleArraySize5c8d30, data, capacity, unk0C, size, unk04, a_target, a_spell, a_effect: GUESS(low); the merged GuideEffect_5c8550.h declares neither the constructor nor these members
// ActiveEffect, MagicTarget, MagicItem, Effect: from ValueModifierEffect_5e6dd0.h, labelled there; MemoryManager: from bscore/MemoryManager.h; ScopedCtx_147420: from leaves/ScopedCtx_147420.h
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/MemoryManager.h"
#include "../../leaves/ScopedCtx_147420.h"
#include "ValueModifierEffect_5e6dd0.h"

struct HandleArrayStorage5c8d30
{
    HandleArrayStorage5c8d30();   // callee at 0xce0cb0, declared only
    ~HandleArrayStorage5c8d30();  // callee at 0xce0f30, declared only

    void*         data;      // 00
    std::uint32_t capacity;  // 08
    std::uint32_t unk0C;     // 0C
};

struct HandleArraySize5c8d30
{
    HandleArraySize5c8d30();  // callee at 0xce0970, declared only

    std::uint32_t size;   // 00
    std::uint32_t unk04;  // 04
};

// An engine array; GuideEffect::Finish (0x5c8160) reads 4-byte object handles from it.
struct HandleArray5c8d30 : public HandleArrayStorage5c8d30, public HandleArraySize5c8d30
{
    HandleArray5c8d30() {}
    ~HandleArray5c8d30();  // declared only
};
static_assert(sizeof(HandleArray5c8d30) == 0x18, "HandleArray5c8d30 size");

class GuideEffect : public ActiveEffect
{
public:
    // Effects are allocated from the game heap.
    static void* operator new(std::size_t a_size)
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    GuideEffect(MagicTarget* a_target, MagicItem* a_spell, Effect* a_effect) :
        ActiveEffect(a_target, a_spell, a_effect), unk90(nullptr), unk98(nullptr)
    {
    }
    ~GuideEffect() override;  // 13

    static GuideEffect* Create5c8d30(MagicTarget* a_target, MagicItem* a_spell, Effect* a_effect);  // compared: 0x5c8d30

    void*             unk90;      // 90
    void*             unk98;      // 98
    HandleArray5c8d30 handlesA0;  // A0
};
static_assert(offsetof(GuideEffect, handlesA0) == 0xA0, "GuideEffect::handlesA0 offset");
static_assert(sizeof(GuideEffect) == 0xB8, "the size this function allocates");
