// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Slot00, Function147c530, Obj147c530, owner08: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Obj147c530
{
    Obj147c530(void* a_owner);
    virtual void Slot00();
    void*              owner08;
};
static_assert(offsetof(Obj147c530, owner08) == 0x08, "Obj147c530::owner08 offset");

inline Obj147c530::Obj147c530(void* a_owner)
{
    owner08 = a_owner;
}

Obj147c530* Function147c530(Obj147c530* a_storage, void* a_owner);
