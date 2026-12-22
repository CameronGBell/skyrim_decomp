// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Leaf13dd780, Sub13dd780, Root13dd780, GetRoot12fc5f0, Function13dd780, unk00, unk0000, unk1A70, unkB618: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Leaf13dd780
{
    std::uint64_t unk00;  // 00
};
static_assert(sizeof(Leaf13dd780) == 0x08, "Leaf13dd780 size");

struct Sub13dd780
{
    std::uint8_t unk0000[0xB618];  // 0000
    Leaf13dd780 unkB618;           // B618
};
static_assert(offsetof(Sub13dd780, unkB618) == 0xB618, "Sub13dd780::unkB618 offset");

struct Root13dd780
{
    std::uint8_t unk0000[0x1A70];  // 0000
    Sub13dd780* unk1A70;           // 1A70
};
static_assert(offsetof(Root13dd780, unk1A70) == 0x1A70, "Root13dd780::unk1A70 offset");

Root13dd780* GetRoot12fc5f0();
Leaf13dd780* Function13dd780();  // compared: 0x13dd780
