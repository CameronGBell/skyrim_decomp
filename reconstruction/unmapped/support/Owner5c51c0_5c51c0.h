// Source exposure: mixed (the pinned image listing; through skyrim/magic/ValueModifierEffect_5e6dd0.h, community declarations and CrashLogger PDB names; through skyrim/magic/EffectAllocation.h, community declarations and sibling symbol-file names; names from leaves/ScopedCtx_147420.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction written from the pinned image listing.
// Owner5c51c0, Owner5c51c0::Function5c51c0, Derived_5c51c0, unk90, unk94, a, b, c: GUESS(low) STANDIN; the classes are not identified, only what the function uses is declared
// ctx: GUESS(low) STANDIN; placeholder names
// ActiveEffect, MagicTarget, MagicItem, Effect: from skyrim/magic/ValueModifierEffect_5e6dd0.h, labelled there
// EffectAllocation, EffectAllocation::Allocate: from skyrim/magic/EffectAllocation.h, labelled there
// ScopedCtx_147420: from leaves/ScopedCtx_147420.h, labelled there
// Derived_5c51c0::operator new, a_size: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../leaves/ScopedCtx_147420.h"
#include "../../skyrim/magic/EffectAllocation.h"
#include "../../skyrim/magic/ValueModifierEffect_5e6dd0.h"

// The 0x98-byte effect: the 0x90-byte base followed by two integers that the constructor sets.
struct Derived_5c51c0 : ActiveEffect
{
    // Builds the base, then sets the two integers.
    Derived_5c51c0(void* a, void* b, void* c)
        : ActiveEffect(static_cast<MagicTarget*>(a), static_cast<MagicItem*>(b), static_cast<Effect*>(c)), unk90(1), unk94(-1) {}

    // The effects take their memory from the memory manager.
    static void* operator new(std::size_t a_size) { return EffectAllocation::Allocate(a_size); }


    std::int32_t unk90;  // 90
    std::int32_t unk94;  // 94
};
static_assert(sizeof(Derived_5c51c0) == 0x98, "Derived_5c51c0 size");

// Creates one such effect with the scoped context 0x5f held.
class Owner5c51c0
{
public:
    static Derived_5c51c0* Function5c51c0(void* a, void* b, void* c);
};
