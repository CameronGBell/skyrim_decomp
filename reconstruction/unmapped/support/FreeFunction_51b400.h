// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Slot00, Function51b400, Obj51b400, owner08, mode10, flag14, unk15, extra18: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Obj51b400
{
    Obj51b400(void* a_owner);
    virtual void Slot00();
    void*              owner08;
    std::uint32_t      mode10;
    std::uint8_t       flag14;
    std::uint8_t       unk15[0x03];
    void*              extra18;
};
static_assert(offsetof(Obj51b400, owner08) == 0x08, "Obj51b400::owner08 offset");
static_assert(offsetof(Obj51b400, mode10) == 0x10, "Obj51b400::mode10 offset");
static_assert(offsetof(Obj51b400, flag14) == 0x14, "Obj51b400::flag14 offset");
static_assert(offsetof(Obj51b400, extra18) == 0x18, "Obj51b400::extra18 offset");

inline Obj51b400::Obj51b400(void* a_owner)
{
    flag14 = 0u;
    extra18 = nullptr;
    mode10 = 2u;
    owner08 = a_owner;
}

Obj51b400* Function51b400(Obj51b400* a_storage, void* a_owner);
