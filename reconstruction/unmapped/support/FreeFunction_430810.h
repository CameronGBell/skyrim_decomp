// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Slot00, Function430810, Obj430810, val08, val0C: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Obj430810
{
    Obj430810(std::uint32_t a_value);
    virtual void Slot00();
    std::uint32_t val08;   // 08
    std::uint32_t val0C;   // 0C
};
static_assert(offsetof(Obj430810, val08) == 0x8, "val08 offset");
static_assert(offsetof(Obj430810, val0C) == 0xC, "val0C offset");

inline Obj430810::Obj430810(std::uint32_t a_value)
{
    val08 = a_value;
    val0C = 0u;
}

Obj430810* Function430810(Obj430810* a_storage, std::uint32_t a_value);
