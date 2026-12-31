// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the vector is the compiler's standard header template.
// SPDX-License-Identifier: CC0-1.0
// Record13f6410, Element13f6410: GUESS(low) STANDIN; only what the listed functions show of an item is known
// a_other: GUESS(low)
// Adapted bodies: deallocate and destroy, from bnet::impl::StdAllocator in unmapped/support/StdAllocator.h through GrowthAllocator.h.
// begin00, end08, capacity10, length18, local20, unk48, begin158, end160, capacity168, length170, local178, begin1B8, end1C0, capacity1C8, length1D0, local1D8, begin2D8, end2E0, capacity2E8, length2F0, local2F8, begin3F8, end400, capacity408, length410, local418, unk518, unk51C, begin528, end530, capacity538, length540, local548, begin570, end578, capacity580, length588, local590, begin5D0, end5D8, capacity5E0, length5E8, local5F0, begin618, end620, capacity628, length630, local638, unk660, unk661, begin668, end670, capacity678, length680, local688, unk6B0, unk6B1, begin6B8, end6C0, capacity6C8, unk6D0: GUESS(low); names and scalar types inferred from field use
#pragma once

#include <cstddef>
#include <cstdint>
#include <vector>

#include "GrowthAllocator.h"

// The part of the item initialized by its constructor.
struct Record13f6410
{
    // noexcept: guess; the function that adds an item keeps no cleanup for the case that it fails
    Record13f6410() noexcept;  // callee at 0x134d980
    // noexcept: guess; the functions that move items keep no cleanup for the case that it fails
    Record13f6410(Record13f6410&& a_other) noexcept;  // callee at 0x13faa70
    ~Record13f6410();  // declared only

    // Partial layout from the constructor at 0x134d980 and move at 0x13faa70.
    char*           begin00;               // 00
    char*           end08;                 // 08
    char*           capacity10;            // 10
    std::size_t     length18;              // 18
    char            local20[0x28];         // 20
    std::uint8_t    unk48[0x110];          // 48
    char*           begin158;              // 158
    char*           end160;                // 160
    char*           capacity168;           // 168
    std::size_t     length170;             // 170
    char            local178[0x40];        // 178
    char*           begin1B8;              // 1B8
    char*           end1C0;                // 1C0
    char*           capacity1C8;           // 1C8
    std::size_t     length1D0;             // 1D0
    char            local1D8[0x100];       // 1D8
    char*           begin2D8;              // 2D8
    char*           end2E0;                // 2E0
    char*           capacity2E8;           // 2E8
    std::size_t     length2F0;             // 2F0
    char            local2F8[0x100];       // 2F8
    char*           begin3F8;              // 3F8
    char*           end400;                // 400
    char*           capacity408;           // 408
    std::size_t     length410;             // 410
    char            local418[0x100];       // 418
    std::uint32_t   unk518;                // 518
    std::uint8_t    unk51C[0xC];           // 51C
    char*           begin528;              // 528
    char*           end530;                // 530
    char*           capacity538;           // 538
    std::size_t     length540;             // 540
    char            local548[0x28];        // 548
    char*           begin570;              // 570
    char*           end578;                // 578
    char*           capacity580;           // 580
    std::size_t     length588;             // 588
    char            local590[0x40];        // 590
    char*           begin5D0;              // 5D0
    char*           end5D8;                // 5D8
    char*           capacity5E0;           // 5E0
    std::size_t     length5E8;             // 5E8
    char            local5F0[0x28];        // 5F0
    char*           begin618;              // 618
    char*           end620;                // 620
    char*           capacity628;           // 628
    std::size_t     length630;             // 630
    char            local638[0x28];        // 638
    std::uint8_t    unk660;                // 660
    std::uint8_t    unk661[0x7];           // 661
    char*           begin668;              // 668
    char*           end670;                // 670
    char*           capacity678;           // 678
    std::size_t     length680;             // 680
    char            local688[0x28];        // 688
    std::uint8_t    unk6B0;                // 6B0
    std::uint8_t    unk6B1[0x7];           // 6B1
    void*           begin6B8;              // 6B8
    void*           end6C0;                // 6C0
    void*           capacity6C8;           // 6C8
    std::uint8_t    unk6D0[0x800];         // 6D0
};
static_assert(sizeof(Record13f6410) == 0xed0, "Record13f6410 size");

// An item of a growing vector: the record and nothing else.
struct Element13f6410 : Record13f6410
{
};
static_assert(sizeof(Element13f6410) == 0xed0, "Element13f6410 size");

// Functions of the library that the image has as functions of their own. They are declared here so that they are called, and are
// not written in this unit.
template <>
void std::vector<Element13f6410, GrowthAllocator<Element13f6410>>::_Xlength();  // callee at 0x1404320

template <>
void std::vector<Element13f6410, GrowthAllocator<Element13f6410>>::_Change_array(Element13f6410* const, const std::size_t, const std::size_t);  // callee at 0x1402510
