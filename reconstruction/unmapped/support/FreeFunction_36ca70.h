// Source exposure: mixed (the pinned image listing and its run-time type information; community declarations, CrashLogger PDB names and sibling sources through the included headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// AddEffect36ca70, EffectArrayBase36ca70, AppendEffect, a_effects, a_base, a_magnitude, a_duration, index: GUESS(low)
// BSTArray, BSTArrayAllocatorFunctor, Effect, EffectSetting: declared and labelled in the included headers
// Adapted bodies: none.
#pragma once

#include "../../bscore/BSTArray_3aa130.h"
#include "../../skyrim_shared/magic/Effect_1482b0.h"

using EffectArrayBase36ca70 = BSTArray<Effect, BSTArrayHeapAllocator>;
static_assert(sizeof(Effect) == 0x28, "Effect size");

// Appends an effect of the given base effect that has no area; returns its index, or 0xFFFFFFFF when there is no room.
inline std::uint32_t AppendEffect(EffectArrayBase36ca70& a_effects, EffectSetting* a_base, float a_magnitude, std::uint32_t a_duration)
{
    const std::uint32_t index = a_effects.AddUninitialized(
        BSTArrayAllocatorFunctor<BSTArrayHeapAllocator>(&a_effects), a_effects.QAllocSize(), sizeof(Effect));
    if (index != 0xFFFFFFFF) {
        new (static_cast<Effect*>(a_effects.QBuffer()) + index) Effect(a_base, a_magnitude, a_duration, 0);
    }
    return index;
}

// Appends an effect without an area to a list; returns its index.
std::uint32_t AddEffect36ca70(EffectArrayBase36ca70* a_effects, EffectSetting* a_base, float a_magnitude, std::uint32_t a_duration);  // compared: 0x36ca70
