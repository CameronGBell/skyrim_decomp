// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the vector is the compiler's standard header template.
// SPDX-License-Identifier: CC0-1.0
// Part137be50, Element137be50: GUESS(low) STANDIN; only what the listed functions show of an item is known
// unk00, part00, a_other: GUESS(low)
// Adapted bodies: deallocate and destroy, from bnet::impl::StdAllocator in unmapped/support/StdAllocator.h through GrowthAllocator.h.
// begin00, end08, capacity10, unk18, unkA8, unkAC, beginB0, endB8, capacityC0, unkC8, beginD0, endD8, capacityE0, lengthE8, localF0, unk8F0, unk13C0, unk13C4, begin13C8, end13D0, capacity13D8, length13E0, local13E8, begin1468, end1470, capacity1478, length1480, local1488, unk14C8, unk1780, unk1788, unk17D0, unk17D8, unk1820, unk1828, unk1870, unk1878: GUESS(low); names and scalar types inferred from field use
#pragma once

#include <cstddef>
#include <cstdint>
#include <vector>

#include "GrowthAllocator.h"

// The larger part of the item. Only the fields seen in its lifetime operations are identified.
struct Part137be50
{
    // noexcept: guess; the function that adds an item keeps no cleanup for the case that it fails
    Part137be50() noexcept;  // callee at 0x137cbe0

    // Partial layout from the constructor at 0x137cbe0 and the move at 0x137c780.
    void*           begin00;               // 00
    void*           end08;                 // 08
    void*           capacity10;            // 10
    std::uint8_t    unk18[0x90];           // 18
    std::uint32_t   unkA8;                 // A8
    std::uint8_t    unkAC[0x4];            // AC
    void*           beginB0;               // B0
    void*           endB8;                 // B8
    void*           capacityC0;            // C0
    std::uint8_t    unkC8[0x8];            // C8
    char*           beginD0;               // D0
    char*           endD8;                 // D8
    char*           capacityE0;            // E0
    std::size_t     lengthE8;              // E8
    char            localF0[0x800];        // F0
    std::uint8_t    unk8F0[0xAD0];         // 8F0
    std::uint32_t   unk13C0;               // 13C0
    std::uint32_t   unk13C4;               // 13C4
    char*           begin13C8;             // 13C8
    char*           end13D0;               // 13D0
    char*           capacity13D8;          // 13D8
    std::size_t     length13E0;            // 13E0
    char            local13E8[0x80];       // 13E8
    char*           begin1468;             // 1468
    char*           end1470;               // 1470
    char*           capacity1478;          // 1478
    std::size_t     length1480;            // 1480
    char            local1488[0x40];       // 1488
    std::uint8_t    unk14C8[0x2B8];        // 14C8
    std::uint64_t   unk1780;               // 1780
    std::uint8_t    unk1788[0x48];         // 1788
    std::uint64_t   unk17D0;               // 17D0
    std::uint8_t    unk17D8[0x48];         // 17D8
    std::uint64_t   unk1820;               // 1820
    std::uint8_t    unk1828[0x48];         // 1828
    std::uint64_t   unk1870;               // 1870
    std::uint8_t    unk1878[0x48];         // 1878
};

// An item of a growing vector: one large part.
struct Element137be50
{
    Element137be50() = default;
    // noexcept: guess; the functions that move items keep no cleanup for the case that it fails
    Element137be50(Element137be50&& a_other) noexcept;  // callee at 0x137c780
    ~Element137be50();  // declared only

    Part137be50 part00;  // 00
};
static_assert(sizeof(Element137be50) == 0x18c0, "Element137be50 size");

// Functions of the library that the image has as functions of their own. They are declared here so that they are called, and are
// not written in this unit.
template <>
void std::vector<Element137be50, GrowthAllocator<Element137be50>>::_Xlength();  // callee at 0x137e9a0

template <>
void std::vector<Element137be50, GrowthAllocator<Element137be50>>::_Change_array(Element137be50* const, const std::size_t, const std::size_t);  // callee at 0x137e690
