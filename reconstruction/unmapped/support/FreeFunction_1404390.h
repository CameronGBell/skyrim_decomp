// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Elem1404390, SmallVec1404390, Function1404390, unk00 to unk58: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Elem1404390
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    std::uint64_t unk38;  // 38
    std::uint64_t unk40;  // 40
    std::uint64_t unk48;  // 48
    std::uint64_t unk50;  // 50
    std::uint64_t unk58;  // 58
};
static_assert(sizeof(Elem1404390) == 0x60, "Elem1404390 size");

struct SmallVec1404390
{
    Elem1404390* unk00;     // 00
    Elem1404390* unk08;     // 08
    std::size_t unk10;    // 10
    std::size_t unk18;    // 18
    Elem1404390 unk20[2];   // 20
};
static_assert(offsetof(SmallVec1404390, unk18) == 0x18, "SmallVec1404390::unk18 offset");
static_assert(offsetof(SmallVec1404390, unk20) == 0x20, "SmallVec1404390::unk20 offset");

Elem1404390* Function1404390(SmallVec1404390* a_self);  // compared: 0x1404390
