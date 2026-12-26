// Source exposure: mixed (the pinned image listing; the executable's run-time type information; community headers and the community address database; declarations of skyrim/magic/ValueModifierEffect_5e6dd0.h, bscore/AutoMemContext.h and bscore/MemoryManager.h, labelled there).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: adapted from 0x5c92f0 LightEffect::Allocate (reconstruction/skyrim/magic/LightEffect_5c92b0.cpp); checked against the pinned image listing.
// InvisibilityEffect: EXE_RTTI STANDIN; a partial view, main's class lacks the constructor and Allocate
// InvisibilityEffect::Allocate: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission)
// a_target: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// a_spell, a_effect, a_size, context: GUESS(low)
// ValueModifierEffect, MagicTarget, MagicItem, Effect: from skyrim/magic/ValueModifierEffect_5e6dd0.h, labelled there
// AutoMemContext: from bscore/AutoMemContext.h, labelled there
// MemoryManager, Instance: from bscore/MemoryManager.h, labelled there
#pragma once

#include <cstddef>

#include "../../bscore/AutoMemContext.h"
#include "../../bscore/MemoryManager.h"
#include "ValueModifierEffect_5e6dd0.h"

// The effect with the constructor that its factory calls. Its base takes the three arguments.
class InvisibilityEffect : public ValueModifierEffect
{
public:
    InvisibilityEffect(MagicTarget* a_target, MagicItem* a_spell, Effect* a_effect)
        : ValueModifierEffect(a_target, a_spell, a_effect)
    {
    }

    // Takes the memory of the effect from the game's memory manager.
    static void* operator new(std::size_t a_size)
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    static InvisibilityEffect* Allocate(MagicTarget* a_target, MagicItem* a_spell, Effect* a_effect);  // compared: 0x5c8e70
};
static_assert(sizeof(InvisibilityEffect) == 0x98, "the allocation size");
