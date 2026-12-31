// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Slot00, Functiond40be0, Objd3f710, unk08, child20: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Objd3f710
{
    ~Objd3f710();
    virtual void Slot00();
    std::uint8_t unk08[0x18];
    void* child20;
};
static_assert(offsetof(Objd3f710, child20) == 0x20, "Objd3f710::child20 offset");

// noexcept: the destructor transfers directly to this cleanup with no terminate state.
void Functiond40be0(void* a_child, std::uint32_t a_flags) noexcept;
