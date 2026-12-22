// Source exposure: binary-analysis (pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function1358e80, Obj1358e80, Function126dfc0, Function126df90, Helper126ee30, Helper1354440, unk00, field59A8, unk59A9, field5F50, unk5F51, fieldA350: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Obj1358e80
{
    std::uint8_t unk00[0x59A8];   // 00
    std::uint8_t field59A8;       // 59A8
    std::uint8_t unk59A9[0x5A7];  // 59A9
    std::uint8_t field5F50;       // 5F50
    std::uint8_t unk5F51[0x43FF]; // 5F51
    std::uint8_t fieldA350;       // A350
};
static_assert(offsetof(Obj1358e80, field59A8) == 0x59A8, "field59A8 offset");
static_assert(offsetof(Obj1358e80, field5F50) == 0x5F50, "field5F50 offset");
static_assert(offsetof(Obj1358e80, fieldA350) == 0xA350, "fieldA350 offset");

void Function126dfc0(void* a_field);   // external: 0x126dfc0
void Function126df90(void* a_field);   // external: 0x126df90
void Helper126ee30(void* a_field);     // external: 0x126ee30
void Helper1354440(Obj1358e80* a_self);  // external: 0x1354440

void Function1358e80(Obj1358e80* a_self);  // compared: 0x1358e80
