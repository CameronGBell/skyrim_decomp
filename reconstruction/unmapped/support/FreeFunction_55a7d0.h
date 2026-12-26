// Source exposure: mixed (matched repo units, one adapted from a sibling; community headers; the pinned image listing and its run-time type information; CrashLogger PDB names).
// Code origin: the growth step and storage accessors are reused from reconstruction/bscore/BSTArray_3aa130.h (adapted there from the sibling); the append adapts BSTArray::Add of the same header without its room test; the rest is written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Function55a7d0, Record55a7d0, Records55a7d0, Point55a7d0, Rotation55a7d0, x, y, z, unk00, unk04, unk08, unk0C, unk10, unk14, unk18, unk1C, unk20, position, type, value, rotation, a_list, a_type, a_position, a_value, a_rotation, record, index: GUESS(low) STANDIN
// AddUninitialized, QBuffer, QAllocSize: SIBLING(fo4-private@1b765c70, author-permission)
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTArray.h:332
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>

#include "../../bscore/BSTArray_3aa130.h"

// Three coordinates; a copy takes them one at a time.
struct Point55a7d0
{
    float x;  // 00
    float y;  // 04
    float z;  // 08

    // A record starts without values.
    Point55a7d0() {}
    Point55a7d0(const Point55a7d0& a_other) : x(a_other.x), y(a_other.y), z(a_other.z) {}
    Point55a7d0& operator=(const Point55a7d0& a_other)
    {
        x = a_other.x;
        y = a_other.y;
        z = a_other.z;
        return *this;
    }
};

// Nine numbers that are copied as one block.
struct Rotation55a7d0
{
    float unk00;  // 00
    float unk04;  // 04
    float unk08;  // 08
    float unk0C;  // 0C
    float unk10;  // 10
    float unk14;  // 14
    float unk18;  // 18
    float unk1C;  // 1C
    float unk20;  // 20
};

// One record of the list.
struct Record55a7d0
{
    Point55a7d0    position;  // 00
    std::uint32_t  type;      // 0C
    float          value;     // 10
    Rotation55a7d0 rotation;  // 14
};
static_assert(sizeof(Record55a7d0) == 0x38, "Record55a7d0 size");

// The list of records.
typedef BSTArray<Record55a7d0, BSTArrayHeapAllocator> Records55a7d0;

void Function55a7d0(Records55a7d0& a_list, std::uint32_t a_type, const Point55a7d0& a_position, float a_value, const Rotation55a7d0& a_rotation);  // compared: 0x55a7d0
