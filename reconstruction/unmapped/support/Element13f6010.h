// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the vector is the compiler's standard header template.
// SPDX-License-Identifier: CC0-1.0
// Element13f6010: GUESS(low) STANDIN; only what the listed functions show of an item is known
// a_other: GUESS(low)
// Adapted bodies: deallocate and destroy, from bnet::impl::StdAllocator in unmapped/support/StdAllocator.h through GrowthAllocator.h.
// begin00, end08, capacity10, length18, local20, begin60, end68, capacity70, length78, local80, begin180, end188, capacity190, length198, local1A0, unk2A0, begin3B0, end3B8, capacity3C0, length3C8, local3D0, begin410, end418, capacity420, length428, local430, unkC30, unkC98, unkCA0, unkCA8, unkCB0, unkCB8, unkCC0, unkCC8, unkCD0, unkCD8, unkCE0, unkCE8, unkCF0: GUESS(low); names and scalar types inferred from field use
#pragma once

#include <cstddef>
#include <cstdint>
#include <vector>

#include "GrowthAllocator.h"

// An item of a growing vector. Only the fields seen in its lifetime operations are identified.
struct Element13f6010
{
    // noexcept: guess; the functions that move items keep no cleanup for the case that it fails
    Element13f6010(Element13f6010&& a_other) noexcept;  // callee at 0x13fb1e0
    ~Element13f6010();  // declared only

    // Partial layout from the move at 0x13fb1e0 and initialization at 0x13f9300.
    char*           begin00;               // 00
    char*           end08;                 // 08
    char*           capacity10;            // 10
    std::size_t     length18;              // 18
    char            local20[0x40];         // 20
    char*           begin60;               // 60
    char*           end68;                 // 68
    char*           capacity70;            // 70
    std::size_t     length78;              // 78
    char            local80[0x100];        // 80
    char*           begin180;              // 180
    char*           end188;                // 188
    char*           capacity190;           // 190
    std::size_t     length198;             // 198
    char            local1A0[0x100];       // 1A0
    std::uint8_t    unk2A0[0x110];         // 2A0
    char*           begin3B0;              // 3B0
    char*           end3B8;                // 3B8
    char*           capacity3C0;           // 3C0
    std::size_t     length3C8;             // 3C8
    char            local3D0[0x40];        // 3D0
    char*           begin410;              // 410
    char*           end418;                // 418
    char*           capacity420;           // 420
    std::size_t     length428;             // 428
    char            local430[0x800];       // 430
    std::uint8_t    unkC30[0x68];          // C30
    std::uint64_t   unkC98;                // C98
    std::uint64_t   unkCA0;                // CA0
    std::uint64_t   unkCA8;                // CA8
    std::uint64_t   unkCB0;                // CB0
    std::uint64_t   unkCB8;                // CB8
    std::uint64_t   unkCC0;                // CC0
    std::uint64_t   unkCC8;                // CC8
    std::uint64_t   unkCD0;                // CD0
    std::uint64_t   unkCD8;                // CD8
    std::uint64_t   unkCE0;                // CE0
    std::uint64_t   unkCE8;                // CE8
    std::uint64_t   unkCF0;                // CF0
};
static_assert(sizeof(Element13f6010) == 0xcf8, "Element13f6010 size");

// Functions of the library that the image has as functions of their own. They are declared here so that they are called, and are
// not written in this unit.
template <>
void std::vector<Element13f6010, GrowthAllocator<Element13f6010>>::_Xlength();  // callee at 0x14042c0

template <>
void std::vector<Element13f6010, GrowthAllocator<Element13f6010>>::_Change_array(Element13f6010* const, const std::size_t, const std::size_t);  // callee at 0x1402340

// noexcept: guess; the function that adds an item keeps no cleanup for the case that it fails
template <>
template <>
void GrowthAllocator<Element13f6010>::construct<Element13f6010>(Element13f6010*) noexcept;  // callee at 0x13f9300
