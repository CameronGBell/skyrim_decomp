// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the vector is the compiler's standard header template.
// SPDX-License-Identifier: CC0-1.0
// PartB13f5260, PartC13f5260, PartD13f5260, Element13f5260: GUESS(low) STANDIN; only what the listed functions show of an item is known
// unk00, part00, part59A8, part5F50, partA350, unkAC70, a_other: GUESS(low)
// Adapted bodies: deallocate and destroy, from bnet::impl::StdAllocator in unmapped/support/StdAllocator.h through GrowthAllocator.h.
// begin00, end08, capacity10, length18, local20, unk48, unk50, begin58, end60, capacity68, length70, local78, beginB8, endC0, capacityC8, lengthD0, localD8, begin4D8, end4E0, capacity4E8, length4F0, local4F8, unk55C, begin560, end568, capacity570, length578, local580, unk58A, unk590, unk594, unk598, unk5A0, unk5A1, unk18, begin20, end28, capacity30, length38, local40, unk68, unk70, begin78, end80, capacity88, length90, local98, unkD8, unk20, begin70, end78, capacity80, length88, local90, unkD0, unkD9: GUESS(low); names and scalar types inferred from field use
#pragma once

#include <cstddef>
#include <cstdint>
#include <vector>

#include "Element13f6210.h"

// The second part of the item. Only the fields seen in its lifetime operations are identified.
struct PartB13f5260
{
    // noexcept: guess; the functions that move items keep no cleanup for the case that it fails
    PartB13f5260(PartB13f5260&& a_other) noexcept;  // callee at 0x13fb480
    ~PartB13f5260();  // declared only

    // Partial layout from the move at 0x13fb480 (TextRecord134b7b0).
    char*           begin00;               // 00
    char*           end08;                 // 08
    char*           capacity10;            // 10
    std::size_t     length18;              // 18
    char            local20[0x28];         // 20
    std::uint64_t   unk48;                 // 48
    std::uint64_t   unk50;                 // 50
    char*           begin58;               // 58
    char*           end60;                 // 60
    char*           capacity68;            // 68
    std::size_t     length70;              // 70
    char            local78[0x40];         // 78
    char*           beginB8;               // B8
    char*           endC0;                 // C0
    char*           capacityC8;            // C8
    std::size_t     lengthD0;              // D0
    char            localD8[0x400];        // D8
    char*           begin4D8;              // 4D8
    char*           end4E0;                // 4E0
    char*           capacity4E8;           // 4E8
    std::size_t     length4F0;             // 4F0
    char            local4F8[0x64];        // 4F8
    std::uint8_t    unk55C[0x4];           // 55C
    char*           begin560;              // 560
    char*           end568;                // 568
    char*           capacity570;           // 570
    std::size_t     length578;             // 578
    char            local580[0xA];         // 580
    std::uint8_t    unk58A[0x6];           // 58A
    std::uint32_t   unk590;                // 590
    std::uint32_t   unk594;                // 594
    std::uint64_t   unk598;                // 598
    std::uint8_t    unk5A0;                // 5A0
    std::uint8_t    unk5A1[0x7];           // 5A1
};

// The third part of the item. Only the fields seen in its lifetime operations are identified.
struct PartC13f5260
{
    // noexcept: guess; the functions that move items keep no cleanup for the case that it fails
    PartC13f5260(PartC13f5260&& a_other) noexcept;  // callee at 0x13fa0f0
    ~PartC13f5260();  // declared only

    // Partial layout from the move at 0x13fa0f0.
    void*           begin00;               // 00
    void*           end08;                 // 08
    void*           capacity10;            // 10
    std::uint64_t   unk18;                 // 18
    char*           begin20;               // 20
    char*           end28;                 // 28
    char*           capacity30;            // 30
    std::size_t     length38;              // 38
    char            local40[0x28];         // 40
    std::uint64_t   unk68;                 // 68
    std::uint64_t   unk70;                 // 70
    char*           begin78;               // 78
    char*           end80;                 // 80
    char*           capacity88;            // 88
    std::size_t     length90;              // 90
    char            local98[0x40];         // 98
    std::uint8_t    unkD8[0x4328];         // D8
};

// The fourth part of the item. Only the fields seen in its lifetime operations are identified.
struct PartD13f5260
{
    // noexcept: guess; the functions that move items keep no cleanup for the case that it fails
    PartD13f5260(PartD13f5260&& a_other) noexcept;  // callee at 0x13fa1e0
    ~PartD13f5260();  // declared only

    // Partial layout from the move at 0x13fa1e0.
    void*           begin00;               // 00
    void*           end08;                 // 08
    void*           capacity10;            // 10
    std::uint64_t   unk18;                 // 18
    std::uint8_t    unk20[0x48];           // 20
    std::uint64_t   unk68;                 // 68
    char*           begin70;               // 70
    char*           end78;                 // 78
    char*           capacity80;            // 80
    std::size_t     length88;              // 88
    char            local90[0x40];         // 90
    std::uint64_t   unkD0;                 // D0
    std::uint8_t    unkD8;                 // D8
    std::uint8_t    unkD9[0x847];          // D9
};

// An item of four parts and a value. The first part is moved by the same function as the item of 0x13f6210.
struct Element13f5260
{
    Record13f6210 part00;    // 00
    PartB13f5260  part59A8;  // 59A8
    PartC13f5260  part5F50;  // 5F50
    PartD13f5260  partA350;  // A350
    std::uint64_t unkAC70;   // AC70
};
static_assert(sizeof(Element13f5260) == 0xac78, "Element13f5260 size");

// Functions of the library that the image has as functions of their own. They are declared here so that they are called, and are
// not written in this unit.
template <>
void std::vector<Element13f5260, GrowthAllocator<Element13f5260>>::_Xlength();  // callee at 0x14041e0

template <>
void std::_Destroy_range(Element13f5260*, Element13f5260*, GrowthAllocator<Element13f5260>&);  // callee at 0x13f42c0

// noexcept: guess; the function that adds an item keeps no cleanup for the case that it fails
template <>
template <>
void GrowthAllocator<Element13f5260>::construct<Element13f5260>(Element13f5260*) noexcept;  // callee at 0x13f9000
