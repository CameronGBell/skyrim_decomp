// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Slot00, Function430890, Obj430890, value08, flags0C: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Obj430890
{
    Obj430890(std::uint32_t a_value);
    virtual void Slot00();
    std::uint32_t      value08;
    std::uint32_t      flags0C;
};
static_assert(offsetof(Obj430890, value08) == 0x08, "Obj430890::value08 offset");
static_assert(offsetof(Obj430890, flags0C) == 0x0C, "Obj430890::flags0C offset");

inline Obj430890::Obj430890(std::uint32_t a_value)
{
    value08 = a_value;
    flags0C = 0u;
}

Obj430890* Function430890(Obj430890* a_storage, std::uint32_t a_value);
