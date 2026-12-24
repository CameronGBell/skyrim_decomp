// Source exposure: mixed (community headers; sibling game-code names and body, fo4-private, through reconstruction/bscore/BSTArray_3aa130.h; the pinned image listing and its run-time type information; CrashLogger PDB names).
// Code origin: the array copy adapts BSTArray::Add of reconstruction/bscore/BSTArray_3aa130.h; the rest is written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Obj8ce460: GUESS(low); no owner evidence, named by address
// Obj8ce460::Obj8ce460, Body8ce460, Target8ce460, Target8ce460::~Target8ce460, Body70_8ce460, Owner8ce460, Owner8ce460::~Owner8ce460, Item8ce460, Item8ce460::Item8ce460, x, y, z, unk00, unk08, unk10, unk28, unk38, a_rhs: GUESS(low)
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTArray.h:332
#pragma once

#include <cstdint>

#include "../../bscore/BSTArray_3aa130.h"
#include "../../bscore/BSTSmartPointer.h"

// The first counted object: its count follows 0x80 unknown bytes.
struct Body8ce460
{
    std::uint8_t unk00[0x80];  // 00
};

struct Target8ce460 : Body8ce460, BSIntrusiveRefCounted
{
    ~Target8ce460();
};

// The second counted object: its count follows 0x70 unknown bytes.
struct Body70_8ce460
{
    std::uint8_t unk00[0x70];  // 00
};

struct Owner8ce460 : Body70_8ce460, BSIntrusiveRefCounted
{
    ~Owner8ce460();
};

// Three floats copied one by one.
struct Item8ce460
{
    // Copies the members one by one.
    Item8ce460(const Item8ce460& a_rhs) :
        x(a_rhs.x), y(a_rhs.y), z(a_rhs.z)
    {}

    float x;  // 00
    float y;  // 04
    float z;  // 08
};

// The copied object.
class Obj8ce460
{
public:
    Obj8ce460(const Obj8ce460& a_rhs);  // compared: 0x8ce460

    std::uint32_t unk00;                                 // 00
    BSTSmartPointer<Target8ce460> unk08;                       // 08
    BSTArray<Item8ce460, BSTArrayHeapAllocator> unk10;  // 10
    Item8ce460 unk28;                                    // 28
    BSTSmartPointer<Owner8ce460> unk38;                        // 38
};
