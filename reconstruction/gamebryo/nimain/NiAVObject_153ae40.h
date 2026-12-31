// Source exposure: mixed (FNV sibling, not opened while drafting; Fallout 3 sibling, not opened while drafting; community headers; CrashLogger PDB names; the pinned image listing, executable RTTI).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiAVObject, NiNode, BSGeometry: EXE_RTTI
// AsNode, AsGeometry, operator+, operator=, NiTransform, NiBound, world, previousWorld, worldBound, rotate, translate, scale, center, radius: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// flags: CRASHLOGGER_PDB(59818@2026.10.24)
// NiAVObject::MoveTreeTranslations, Slot01..Slot02, Slot04..Slot06, gap08, gapF8, gap110, ChildAt, childList, childrenCapacity, childrenSize, kMovedFlag: GUESS(low)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/tile_ob1_variant.cpp:1387 (resembles the former NiPoint3::operator+; file not opened)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00460000_o2.cpp:16753 (resembles the former NiPoint3::operator+; file not opened)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_008e0000_o2.cpp:22380 (resemblance only; file not opened); former NiPoint3 assignment
// NiPoint3: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through gamebryo/nimain/NiPoint3_2dfa60.h
// Adapted bodies: The NiPoint3 helpers come from gamebryo/nimain/NiPoint3_2dfa60.h, which adapts them from CommonLibSSE-NG.
#pragma once

#include <cstddef>
#include <cstdint>
#include "NiPoint3_2dfa60.h"

class NiNode;
class BSGeometry;

struct NiTransform
{
    // 00
    NiPoint3 rotate[0x3];
    // 24
    NiPoint3 translate;
    // 30
    float    scale;
};
static_assert(sizeof(NiTransform) == 0x34, "transform is 0x34 bytes");

struct NiBound
{
    NiPoint3 center;
    float    radius;
};

class NiAVObject
{
public:
    // a flag bit set on every object a translation shift touched
    static constexpr std::uint32_t kMovedFlag = 0x800;

    virtual ~NiAVObject();              // 00
    virtual void        Slot01();       // 01
    virtual void        Slot02();       // 02
    virtual NiNode*     AsNode();       // 03
    virtual void        Slot04();       // 04
    virtual void        Slot05();       // 05
    virtual void        Slot06();       // 06
    virtual BSGeometry* AsGeometry();   // 07

    static void MoveTreeTranslations(NiAVObject* object, const NiPoint3& worldShift, const NiPoint3& previousShift);

    // 008
    std::uint8_t  gap08[0x74];
    // 07C
    NiTransform   world;
    // 0B0
    NiTransform   previousWorld;
    // 0E4
    NiBound       worldBound;
    // 0F4
    std::uint32_t flags;
    // 0F8
    std::uint8_t  gapF8[0x18];
};
static_assert(offsetof(NiAVObject, flags) == 0xF4, "flags sit at 0xF4");
static_assert(sizeof(NiAVObject) == 0x110, "object part ends at 0x110");

class NiNode : public NiAVObject
{
public:
    NiAVObject* ChildAt(std::uint32_t index) const { return childList[index]; }

    // 110
    std::uint8_t  gap110[0x8];
    // 118
    NiAVObject**  childList;
    // 120
    std::uint16_t childrenCapacity;
    // 122
    std::uint16_t childrenSize;
};
static_assert(offsetof(NiNode, childrenSize) == 0x122, "child count sits at 0x122");
