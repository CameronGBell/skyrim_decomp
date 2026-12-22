// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis.
// Code origin: original reconstruction from the pinned image listing.
// Function13f2810, Function13fa520, Obj13f2810, Sub13f2810, sub00, subA8, f150: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Sub13f2810
{
    std::uint8_t unk00[0xA8];
};
static_assert(sizeof(Sub13f2810) == 0xA8, "Sub13f2810 size");

struct Obj13f2810
{
    Sub13f2810 sub00;
    Sub13f2810 subA8;
    std::uint64_t f150;
};
static_assert(offsetof(Obj13f2810, sub00) == 0x00, "Obj13f2810::sub00 offset");
static_assert(offsetof(Obj13f2810, subA8) == 0xA8, "Obj13f2810::subA8 offset");
static_assert(offsetof(Obj13f2810, f150) == 0x150, "Obj13f2810::f150 offset");

void Function13fa520(Sub13f2810* a_dst, const Sub13f2810* a_src);
Obj13f2810* Function13f2810(Obj13f2810* a_dst, const Obj13f2810* a_src);
