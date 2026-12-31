// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the vector is the compiler's standard header template.
// SPDX-License-Identifier: CC0-1.0
// Element13cbe70: GUESS(low) STANDIN; only what the listed functions show of an item is known
// a_other: GUESS(low)
// Adapted bodies: deallocate and destroy, from bnet::impl::StdAllocator in unmapped/support/StdAllocator.h through GrowthAllocator.h.
// unk00, unk08, unk0C, unk10, unk18, unk1C, begin130, end138, capacity140, length148, local150, begin188, end190, capacity198, length1A0, local1A8, begin270, end278, capacity280, length288, local290, unk2E0, unk2E4: GUESS(low); names and scalar types inferred from field use
#pragma once

#include <cstddef>
#include <cstdint>
#include <vector>

#include "GrowthAllocator.h"

// An item of a growing vector. Only the fields seen in its lifetime operations are identified.
struct Element13cbe70
{
    // noexcept: guess; the functions that move items keep no cleanup for the case that it fails
    Element13cbe70(Element13cbe70&& a_other) noexcept;  // callee at 0x13cc1f0
    ~Element13cbe70();  // callee at 0x13cc9b0

    // Partial layout from the move at 0x13cc1f0.
    std::uint64_t   unk00;                 // 00
    std::uint32_t   unk08;                 // 08
    std::uint8_t    unk0C[0x4];            // 0C
    std::uint64_t   unk10;                 // 10
    std::uint32_t   unk18;                 // 18
    std::uint8_t    unk1C[0x114];          // 1C
    char*           begin130;              // 130
    char*           end138;                // 138
    char*           capacity140;           // 140
    std::size_t     length148;             // 148
    char            local150[0x38];        // 150
    char*           begin188;              // 188
    char*           end190;                // 190
    char*           capacity198;           // 198
    std::size_t     length1A0;             // 1A0
    char            local1A8[0xC8];        // 1A8
    char*           begin270;              // 270
    char*           end278;                // 278
    char*           capacity280;           // 280
    std::size_t     length288;             // 288
    char            local290[0x50];        // 290
    std::uint32_t   unk2E0;                // 2E0
    std::uint8_t    unk2E4[0x24C];         // 2E4
};
static_assert(sizeof(Element13cbe70) == 0x530, "Element13cbe70 size");

// Functions of the library that the image has as functions of their own. They are declared here so that they are called, and are
// not written in this unit.
template <>
void std::vector<Element13cbe70, GrowthAllocator<Element13cbe70>>::_Xlength();  // callee at 0x13cd6d0
