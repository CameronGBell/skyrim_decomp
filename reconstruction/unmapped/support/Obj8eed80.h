// Source exposure: mixed (community headers; sibling game-code names and body, fo4-private, through reconstruction/bscore/BSTArray_3aa130.h; the pinned image listing and its run-time type information; CrashLogger PDB names).
// Code origin: the array copy adapts BSTArray::Add of reconstruction/bscore/BSTArray_3aa130.h; the rest is written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Obj8eed80: GUESS(low); no owner evidence, named by address
// Obj8eed80::Obj8eed80, Point8eed80, Point8eed80::Point8eed80, Pair8eed80, Item8eed80, Item8eed80::Item8eed80, Source8eeeb0, g_point8eeeb0, g_value8eeeb0, x, y, z, unk00, unk04, unk08, unk18, unk20, unk24, unk30, a_rhs, a_source: GUESS(low)
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTArray.h:332
#pragma once

#include <cstdint>

#include "../../bscore/BSTArray_3aa130.h"

// Three floats copied one by one.
struct Point8eed80
{
    // Leaves the coordinates unset.
    Point8eed80() = default;
    // Copies each coordinate.
    Point8eed80(const Point8eed80& a_rhs) :
        x(a_rhs.x), y(a_rhs.y), z(a_rhs.z)
    {}

    float x;  // 00
    float y;  // 04
    float z;  // 08
};

// Two floats.
struct Pair8eed80
{
    float x;  // 00
    float y;  // 04
};

// An array element of two words.
struct Item8eed80
{
    // Copies both words.
    Item8eed80(const Item8eed80& a_rhs) :
        unk00(a_rhs.unk00), unk04(a_rhs.unk04)
    {}

    std::uint32_t unk00;  // 00
    std::uint32_t unk04;  // 04
};

// What the second constructor reads: eight unknown bytes, then an array.
struct Source8eeeb0
{
    void* unk00;                                        // 00
    BSTArray<Item8eed80, BSTArrayHeapAllocator> unk08;  // 08
};

extern const Point8eed80 g_point8eeeb0;  // read by 0x8eeeb0
extern const float g_value8eeeb0;        // read by 0x8eeeb0

// The object both constructors build.
class Obj8eed80
{
public:
    Obj8eed80(const Obj8eed80& a_rhs);  // compared: 0x8eed80
    Obj8eed80(const Source8eeeb0& a_source);  // compared: 0x8eeeb0, in Obj8eed80_8eeeb0.cpp

    std::uint32_t unk00;                               // 00
    std::uint32_t unk04;                               // 04, set by neither constructor
    Point8eed80 unk08;                                 // 08
    void* unk18;                                       // 18
    float unk20;                                       // 20
    Pair8eed80 unk24;                                  // 24
    BSTArray<Item8eed80, BSTArrayHeapAllocator> unk30;  // 30
};
