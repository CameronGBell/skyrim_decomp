// Source exposure: mixed (type names in the pinned image; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the vector is the compiler's standard header template.
// SPDX-License-Identifier: CC0-1.0
// Element143ccb0: GUESS(low) STANDIN; only what the listed functions show of an item is known
// a_other: GUESS(low)
// bnet::impl::FixedVector: CRASHLOGGER_PDB(59818@2026.10.24); declared in FixedVector_1404890.h
// Adapted bodies: the steps of emplace_back and the warning, from FixedVector in unmapped/support/FixedVector_139e5c0.h through FixedVector_1404890.h; deallocate and destroy, from bnet::impl::StdAllocator in unmapped/support/StdAllocator.h through GrowthAllocator.h.
// begin00, end08, capacity10, length18, local20, beginA0, endA8, capacityB0, lengthB8, localC0, begin1C0, end1C8, capacity1D0, length1D8, local1E0, begin200, end208, capacity210, length218, local220, begin260, end268, capacity270, length278, local280, unk2C0, unk2C8, unk2C9, unk2D0, unk2D8, unk2D9, unk2E0, unk2E8, unk2E9, unk2EC: GUESS(low); names and scalar types inferred from field use
#pragma once

#include <cstddef>
#include <cstdint>
#include <vector>

#include "FixedVector_1404890.h"
#include "GrowthAllocator.h"

// An item of a growing vector. Only the fields seen in its lifetime operations are identified.
struct Element143ccb0
{
    // noexcept: guess; the function that adds an item keeps no cleanup for the case that it fails
    Element143ccb0() noexcept;  // callee at 0x143d3b0
    // noexcept: guess; the functions that move items keep no cleanup for the case that it fails
    Element143ccb0(Element143ccb0&& a_other) noexcept;  // callee at 0x143d140
    ~Element143ccb0();  // callee at 0x143db00

    // Partial layout from the move at 0x143d140 (TextRecord143d140).
    char*           begin00;               // 00
    char*           end08;                 // 08
    char*           capacity10;            // 10
    std::size_t     length18;              // 18
    char            local20[0x80];         // 20
    char*           beginA0;               // A0
    char*           endA8;                 // A8
    char*           capacityB0;            // B0
    std::size_t     lengthB8;              // B8
    char            localC0[0x100];        // C0
    char*           begin1C0;              // 1C0
    char*           end1C8;                // 1C8
    char*           capacity1D0;           // 1D0
    std::size_t     length1D8;             // 1D8
    char            local1E0[0x20];        // 1E0
    char*           begin200;              // 200
    char*           end208;                // 208
    char*           capacity210;           // 210
    std::size_t     length218;             // 218
    char            local220[0x40];        // 220
    char*           begin260;              // 260
    char*           end268;                // 268
    char*           capacity270;           // 270
    std::size_t     length278;             // 278
    char            local280[0x40];        // 280
    std::uint64_t   unk2C0;                // 2C0
    std::uint8_t    unk2C8;                // 2C8
    std::uint8_t    unk2C9[0x7];           // 2C9
    std::uint64_t   unk2D0;                // 2D0
    std::uint8_t    unk2D8;                // 2D8
    std::uint8_t    unk2D9[0x7];           // 2D9
    std::uint64_t   unk2E0;                // 2E0
    std::uint8_t    unk2E8;                // 2E8
    std::uint8_t    unk2E9[0x3];           // 2E9
    std::uint32_t   unk2EC;                // 2EC
};
static_assert(sizeof(Element143ccb0) == 0x2f0, "Element143ccb0 size");

// Functions of the library that the image has as functions of their own. They are declared here so that they are called, and are
// not written in this unit.
template <>
void std::vector<Element143ccb0, GrowthAllocator<Element143ccb0>>::_Xlength();  // callee at 0x143e9e0

template <>
void std::vector<Element143ccb0, GrowthAllocator<Element143ccb0>>::_Change_array(Element143ccb0* const, const std::size_t, const std::size_t);  // callee at 0x143e820

template <>
void std::vector<Element143ccb0, GrowthAllocator<Element143ccb0>>::_Reallocate_exactly(const std::size_t);  // callee at 0x143e920

template <>
template <>
Element143ccb0* std::vector<Element143ccb0, GrowthAllocator<Element143ccb0>>::_Emplace_reallocate<Element143ccb0>(Element143ccb0* const, Element143ccb0&&);  // callee at 0x143cea0
