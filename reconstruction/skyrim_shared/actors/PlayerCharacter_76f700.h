// Source exposure: binary-analysis (the pinned image listing for this address).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original; pinned-image observations. Same code shape as the matched function-local
// static accessors 0x28ee70 (skyrim_shared/forms/TESSoulGem_28ee70.cpp) and 0x27ed60
// (skyrim_shared/forms/Owner27ed60.cpp); this one also publishes itself through a global pointer.
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Singleton76f700: GUESS(low) STANDIN; local view of the function-local static, only the members the body touches
// g_singleton76f700: GUESS(low); the unnamed global the constructor publishes itself through
// 0x76f700 PlayerCharacter::Function76f700
// Function76f700: GUESS(low); through skyrim_shared/actors/PlayerCharacter_741580.h
// PlayerCharacter: GUESS(low); the name this unit was drafted with; declared in the included skyrim_shared/actors/PlayerCharacter_741580.h, which names its own source
#pragma once

#include "PlayerCharacter_741580.h"
#include <cstdint>
#include <cstddef>

// The global the constructor publishes itself through, declared before the class body that names it.
extern void* g_singleton76f700;

// Local view of the function-local static. Only two members are touched: the owner slot the
// constructor fills, and nothing else. The initialiser of offset 0 is never run, so it keeps the
// zero-initialised value of static storage.
struct Singleton76f700
{
    void* unknown00;
    const void* owner;

    explicit Singleton76f700(const void* a_owner)
    {
        g_singleton76f700 = this;
        owner = a_owner;
    }

    ~Singleton76f700() {}
};
