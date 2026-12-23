// Source exposure: binary-analysis.
// Code origin: original reconstruction from the pinned executable listing.
// SPDX-License-Identifier: CC0-1.0
// Functiona68c80, Function584b00, Functiona6d280, Obja68c80, Tempa68c80, target08: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Obja68c80
{
    std::uint8_t unk00[0x08];
    void* target08;
};
static_assert(offsetof(Obja68c80, target08) == 0x08, "Obja68c80::target08 offset");

struct Tempa68c80
{
    std::uint8_t unk00[0x28];
};
static_assert(sizeof(Tempa68c80) == 0x28, "Tempa68c80 size");

Tempa68c80* Function584b00(Tempa68c80* a_out, const void* a_src);
void* Functiona6d280(void* a_target, const Tempa68c80* a_arg);
void* Functiona68c80(Obja68c80* a_obj, const void* a_src);
