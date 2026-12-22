// Source exposure: binary-analysis.
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function7c6ce0, Function1544f0, Base7c6ce0, Target7c6ce0, Sub7c6ce0, Vtable7c6ce0, sub510, sub38, vtable00, slot80: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Base7c6ce0
{
    std::uint8_t unk00[0x510];
    std::uint8_t sub510;
};
static_assert(offsetof(Base7c6ce0, sub510) == 0x510, "Base7c6ce0::sub510 offset");

struct Sub7c6ce0;

struct Vtable7c6ce0
{
    void (*unk00[0x10])();
    void (*slot80)(Sub7c6ce0* a_self, std::uint8_t* a_sub, void* a_arg0);
};
static_assert(offsetof(Vtable7c6ce0, slot80) == 0x80, "Vtable7c6ce0::slot80 offset");

struct Sub7c6ce0
{
    Vtable7c6ce0* vtable00;
};
static_assert(offsetof(Sub7c6ce0, vtable00) == 0x00, "Sub7c6ce0::vtable00 offset");

struct Target7c6ce0
{
    std::uint8_t unk00[0x38];
    Sub7c6ce0 sub38;
};
static_assert(offsetof(Target7c6ce0, sub38) == 0x38, "Target7c6ce0::sub38 offset");

Base7c6ce0* Function1544f0(void* a_arg0);
void Function7c6ce0(void* a_arg0, Target7c6ce0* a_target);
