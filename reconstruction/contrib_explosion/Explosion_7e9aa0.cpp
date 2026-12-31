// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x7e9aa0 Explosion::Function7e9aa0
// Adapted bodies: none
#include "Explosion_7e9aa0.h"

#include <new>

// GlobalState, GlobalState::initialized, GlobalState::first, GlobalState::second, gState: GUESS(low)
struct GlobalState
{
    bool initialized;
    std::uint64_t first;
    std::uint64_t second;
};

extern GlobalState gState;

void Explosion::Function7e9aa0()
{
    if (!gState.initialized) {
        gState.second = 0;
        gState.initialized = true;
    }
    gState.first = 0;
    ::new (this) Base();
}
