// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the vector is the compiler's standard header template.
// SPDX-License-Identifier: CC0-1.0
// Part1450530, Element1450530: GUESS(low) STANDIN; only what the listed functions show of an item is known
// unk00, part00, items1598, unk15B0, unk15B8, a_other: GUESS(low)
// Adapted bodies: deallocate and destroy, from bnet::impl::StdAllocator in unmapped/support/StdAllocator.h through GrowthAllocator.h.
// begin00, end08, capacity10, unk18, unk20, begin730, end738, capacity740, length748, local750, begin7A0, end7A8, capacity7B0, length7B8, local7C0, begin800, end808, capacity810, length818, local820, begin860, end868, capacity870, length878, local880, unk8C0, begin8C8, end8D0, capacity8D8, length8E0, local8E8, unk928: GUESS(low); names and scalar types inferred from field use
#pragma once

#include <cstddef>
#include <cstdint>
#include <vector>

#include "GrowthAllocator.h"

// The larger part of the item. Only the fields seen in its lifetime operations are identified.
struct Part1450530
{
    // noexcept: guess; the function that adds an item keeps no cleanup for the case that it fails
    Part1450530() noexcept;  // callee at 0x1443200

    // Partial layout from the constructor at 0x1443200.
    void*           begin00;               // 00
    void*           end08;                 // 08
    void*           capacity10;            // 10
    std::uint64_t   unk18;                 // 18
    std::uint8_t    unk20[0x710];          // 20
    char*           begin730;              // 730
    char*           end738;                // 738
    char*           capacity740;           // 740
    std::size_t     length748;             // 748
    char            local750[0x50];        // 750
    char*           begin7A0;              // 7A0
    char*           end7A8;                // 7A8
    char*           capacity7B0;           // 7B0
    std::size_t     length7B8;             // 7B8
    char            local7C0[0x40];        // 7C0
    char*           begin800;              // 800
    char*           end808;                // 808
    char*           capacity810;           // 810
    std::size_t     length818;             // 818
    char            local820[0x40];        // 820
    char*           begin860;              // 860
    char*           end868;                // 868
    char*           capacity870;           // 870
    std::size_t     length878;             // 878
    char            local880[0x40];        // 880
    std::uint8_t    unk8C0[0x8];           // 8C0
    char*           begin8C8;              // 8C8
    char*           end8D0;                // 8D0
    char*           capacity8D8;           // 8D8
    std::size_t     length8E0;             // 8E0
    char            local8E8[0x40];        // 8E8
    std::uint8_t    unk928[0xC70];         // 928
};

// An item of a growing vector. A new item is all zero besides its large part.
struct Element1450530
{
    Element1450530() = default;
    Element1450530(Element1450530&& a_other);  // declared only
    ~Element1450530();  // declared only

    Part1450530                                part00;       // 00
    std::vector<void*, GrowthAllocator<void*>> items1598;    // 1598
    std::size_t                                unk15B0 = 0;  // 15B0
    std::uint64_t                              unk15B8[112]; // 15B8
};
static_assert(sizeof(Element1450530) == 0x1938, "Element1450530 size");

// Functions of the library that the image has as functions of their own. They are declared here so that they are called, and are
// not written in this unit.
template <>
void std::vector<Element1450530, GrowthAllocator<Element1450530>>::_Xlength();  // callee at 0x1456440

template <>
void std::vector<Element1450530, GrowthAllocator<Element1450530>>::_Change_array(Element1450530* const, const std::size_t, const std::size_t);  // callee at 0x1455540

template <>
Element1450530* std::_Uninitialized_move_al_unchecked(Element1450530*, Element1450530* const, Element1450530* const, GrowthAllocator<Element1450530>&, std::_General_ptr_iterator_tag, std::_Any_tag);  // callee at 0x1452180
