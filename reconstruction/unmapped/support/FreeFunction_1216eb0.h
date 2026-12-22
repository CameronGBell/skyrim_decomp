// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1216eb0, Target1216eb0, Action1216eb0, Tagged1216eb0, actions, bits, invoke1216eb0, slot, target, handle: GUESS(low)
#pragma once

#include <cstdint>

struct Target1216eb0;
using Action1216eb0 = void (*)(Target1216eb0*);

struct Target1216eb0
{
    Action1216eb0* actions;
};

struct Tagged1216eb0
{
    std::uintptr_t bits;

    void invoke1216eb0(unsigned slot) const
    {
        auto* target = reinterpret_cast<Target1216eb0*>(bits & ~std::uintptr_t{1});
        target->actions[slot](target);
    }
};

int Function1216eb0(Tagged1216eb0* handle);
