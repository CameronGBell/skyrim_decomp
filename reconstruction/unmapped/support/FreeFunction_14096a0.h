// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Slot00, Function14096a0, Base14096a0, Derived14096a0, field08, field10: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Base14096a0
{
    virtual void Slot00();
    std::uint32_t field08;
};
static_assert(offsetof(Base14096a0, field08) == 0x08, "field offset");

struct Derived14096a0 : Base14096a0
{
    Derived14096a0(const Derived14096a0& a_src);
    void Slot00() override;
    std::uint32_t field10;
};
static_assert(offsetof(Derived14096a0, field10) == 0x10, "field offset");

inline Derived14096a0::Derived14096a0(const Derived14096a0& a_src)
    : Base14096a0(a_src), field10(a_src.field10)
{}

Derived14096a0* Function14096a0(Derived14096a0* a_storage, const Derived14096a0& a_src);
