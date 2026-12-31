// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the vector is the compiler's standard header template.
// SPDX-License-Identifier: CC0-1.0
// Record13f6210, Element13f6210: GUESS(low) STANDIN; only what the listed functions show of an item is known
// a_other: GUESS(low)
// Adapted bodies: deallocate and destroy, from bnet::impl::StdAllocator in unmapped/support/StdAllocator.h through GrowthAllocator.h.
// begin00, end08, capacity10, length18, local20, unk48, unk50, unk58, unk5C, begin1D8, end1E0, capacity1E8, length1F0, local1F8, begin238, end240, capacity248, length250, local258, begin358, end360, capacity368, length370, local378, begin478, end480, capacity488, length490, local498, begin4D8, end4E0, capacity4E8, length4F0, local4F8, begin5F8, end600, capacity608, length610, local618, unk658, begin660, end668, capacity670, length678, local680, begin6A8, end6B0, capacity6B8, length6C0, local6C8, begin6F0, end6F8, capacity700, length708, local710, unk738, unk739, begin740, end748, capacity750, length758, local760, unk788, unk789, begin790, end798, capacity7A0, unk7A8: GUESS(low); names and scalar types inferred from field use
#pragma once

#include <cstddef>
#include <cstdint>
#include <vector>

#include "GrowthAllocator.h"

// The part of the item initialized by its constructor.
struct Record13f6210
{
    // noexcept: guess; the function that adds an item keeps no cleanup for the case that it fails
    Record13f6210() noexcept;  // callee at 0x1353c00
    // noexcept: guess; the functions that move items keep no cleanup for the case that it fails
    Record13f6210(Record13f6210&& a_other) noexcept;  // callee at 0x13fa590
    ~Record13f6210();  // declared only

    // Partial layout from the move at 0x13fa590.
    char*           begin00;               // 00
    char*           end08;                 // 08
    char*           capacity10;            // 10
    std::size_t     length18;              // 18
    char            local20[0x28];         // 20
    std::uint64_t   unk48;                 // 48
    std::uint64_t   unk50;                 // 50
    std::uint32_t   unk58;                 // 58
    std::uint8_t    unk5C[0x17C];          // 5C
    char*           begin1D8;              // 1D8
    char*           end1E0;                // 1E0
    char*           capacity1E8;           // 1E8
    std::size_t     length1F0;             // 1F0
    char            local1F8[0x40];        // 1F8
    char*           begin238;              // 238
    char*           end240;                // 240
    char*           capacity248;           // 248
    std::size_t     length250;             // 250
    char            local258[0x100];       // 258
    char*           begin358;              // 358
    char*           end360;                // 360
    char*           capacity368;           // 368
    std::size_t     length370;             // 370
    char            local378[0x100];       // 378
    char*           begin478;              // 478
    char*           end480;                // 480
    char*           capacity488;           // 488
    std::size_t     length490;             // 490
    char            local498[0x40];        // 498
    char*           begin4D8;              // 4D8
    char*           end4E0;                // 4E0
    char*           capacity4E8;           // 4E8
    std::size_t     length4F0;             // 4F0
    char            local4F8[0x100];       // 4F8
    char*           begin5F8;              // 5F8
    char*           end600;                // 600
    char*           capacity608;           // 608
    std::size_t     length610;             // 610
    char            local618[0x40];        // 618
    std::uint64_t   unk658;                // 658
    char*           begin660;              // 660
    char*           end668;                // 668
    char*           capacity670;           // 670
    std::size_t     length678;             // 678
    char            local680[0x28];        // 680
    char*           begin6A8;              // 6A8
    char*           end6B0;                // 6B0
    char*           capacity6B8;           // 6B8
    std::size_t     length6C0;             // 6C0
    char            local6C8[0x28];        // 6C8
    char*           begin6F0;              // 6F0
    char*           end6F8;                // 6F8
    char*           capacity700;           // 700
    std::size_t     length708;             // 708
    char            local710[0x28];        // 710
    std::uint8_t    unk738;                // 738
    std::uint8_t    unk739[0x7];           // 739
    char*           begin740;              // 740
    char*           end748;                // 748
    char*           capacity750;           // 750
    std::size_t     length758;             // 758
    char            local760[0x28];        // 760
    std::uint8_t    unk788;                // 788
    std::uint8_t    unk789[0x7];           // 789
    void*           begin790;              // 790
    void*           end798;                // 798
    void*           capacity7A0;           // 7A0
    std::uint8_t    unk7A8[0x5200];        // 7A8
};
static_assert(sizeof(Record13f6210) == 0x59a8, "Record13f6210 size");

// An item of a growing vector: the record and nothing else.
struct Element13f6210 : Record13f6210
{
};
static_assert(sizeof(Element13f6210) == 0x59a8, "Element13f6210 size");

// Functions of the library that the image has as functions of their own. They are declared here so that they are called, and are
// not written in this unit.
template <>
void std::vector<Element13f6210, GrowthAllocator<Element13f6210>>::_Xlength();  // callee at 0x1404300

template <>
void std::vector<Element13f6210, GrowthAllocator<Element13f6210>>::_Change_array(Element13f6210* const, const std::size_t, const std::size_t);  // callee at 0x1402460
