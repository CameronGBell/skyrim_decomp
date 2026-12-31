// Source exposure: mixed (type names in the pinned image; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the vector is the compiler's standard header template.
// SPDX-License-Identifier: CC0-1.0
// Element1477010: GUESS(low) STANDIN; only what the listed functions show of an item is known
// a_other: GUESS(low)
// bnet::impl::FixedVector: CRASHLOGGER_PDB(59818@2026.10.24); declared in FixedVector_1404890.h
// Adapted bodies: the steps of push_back and the warning, from FixedVector in unmapped/support/FixedVector_139e5c0.h through FixedVector_1404890.h; deallocate and destroy, from bnet::impl::StdAllocator in unmapped/support/StdAllocator.h through GrowthAllocator.h.
// unk00, unk08, unk10, unk18, unk19, unk20, begin28, end30, capacity38, length40, local48, unk110, unk118, unk120, unk138, unk140, unk144, unk148, unk150, unk151, unk158, unk15C, unk15D, unk1C0, begin1C8, end1D0, capacity1D8, length1E0, local1E8, unk238, unk239: GUESS(low); names and scalar types inferred from field use
#pragma once

#include <cstddef>
#include <cstdint>
#include <vector>

#include "FixedVector_1404890.h"
#include "GrowthAllocator.h"

// An item of a growing vector. Only the fields seen in its lifetime operations are identified.
struct Element1477010
{
    // The range copy at 0x1264070 makes copies of items and assigns to them.
    Element1477010(const Element1477010& a_other);  // callee at 0x126d8d0
    Element1477010& operator=(const Element1477010& a_other);  // declared only
    // noexcept: guess; the functions that move items keep no cleanup for the case that it fails
    Element1477010(Element1477010&& a_other) noexcept;  // callee at 0x13fb6b0
    ~Element1477010();  // declared only

    // Partial layout from the copy at 0x126d8d0 and move at 0x13fb6b0.
    std::uint64_t   unk00;                 // 00
    std::uint64_t   unk08;                 // 08
    std::uint64_t   unk10;                 // 10
    std::uint8_t    unk18;                 // 18
    std::uint8_t    unk19[0x7];            // 19
    std::uint64_t   unk20;                 // 20
    char*           begin28;               // 28
    char*           end30;                 // 30
    char*           capacity38;            // 38
    std::size_t     length40;              // 40
    char            local48[0xC8];         // 48
    std::uint64_t   unk110;                // 110
    std::uint64_t   unk118;                // 118
    std::uint8_t    unk120[0x18];          // 120
    std::uint64_t   unk138;                // 138
    std::uint32_t   unk140;                // 140
    std::uint8_t    unk144[0x4];           // 144
    std::uint64_t   unk148;                // 148
    std::uint8_t    unk150;                // 150
    std::uint8_t    unk151[0x7];           // 151
    std::uint32_t   unk158;                // 158
    std::uint8_t    unk15C;                // 15C
    std::uint8_t    unk15D[0x63];          // 15D
    std::uint64_t   unk1C0;                // 1C0
    char*           begin1C8;              // 1C8
    char*           end1D0;                // 1D0
    char*           capacity1D8;           // 1D8
    std::size_t     length1E0;             // 1E0
    char            local1E8[0x50];        // 1E8
    std::uint8_t    unk238;                // 238
    std::uint8_t    unk239[0x147];         // 239
};
static_assert(sizeof(Element1477010) == 0x380, "Element1477010 size");

// Functions of the library that the image has as functions of their own. They are declared here so that they are called, and are
// not written in this unit.
template <>
void std::vector<Element1477010, GrowthAllocator<Element1477010>>::_Xlength();  // callee at 0x12742a0

template <>
void std::vector<Element1477010, GrowthAllocator<Element1477010>>::_Change_array(Element1477010* const, const std::size_t, const std::size_t);  // callee at 0x144c3d0

template <>
void std::vector<Element1477010, GrowthAllocator<Element1477010>>::_Reallocate_exactly(const std::size_t);  // callee at 0x144c6b0

template <>
template <>
Element1477010* std::vector<Element1477010, GrowthAllocator<Element1477010>>::_Emplace_reallocate<Element1477010>(Element1477010* const, Element1477010&&);  // callee at 0x144a7e0

template <>
void bnet::impl::FixedVector<Element1477010, 2, 1, 1, GrowthAllocator<Element1477010>>::destroyLocal();  // callee at 0x14773c0
