// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Elem124a450, Array124a450, Function124a450, ptr, inlineElem, unk04, unk00 to unkA0: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Elem124a450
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
    std::uint64_t unk60;  // 60
    std::uint64_t unk68;  // 68
    std::uint64_t unk70;  // 70
    std::uint64_t unk78;  // 78
    std::uint64_t unk80;  // 80
    std::uint64_t unk88;  // 88
    std::uint64_t unk90;  // 90
    std::uint64_t unk98;  // 98
    std::uint64_t unkA0;  // A0
};
static_assert(sizeof(Elem124a450) == 0xA8, "Elem124a450 size");

struct Array124a450
{
    std::int32_t unk00;   // 00
    std::uint32_t unk04;  // 04
    union
    {
        Elem124a450* ptr;        // 08
        Elem124a450 inlineElem;  // 08
    } unk08;
};
static_assert(offsetof(Array124a450, unk08) == 0x08, "Array124a450::unk08 offset");

Elem124a450* Function124a450(Array124a450* a_self, std::uint32_t a_index);  // compared: 0x124a450
