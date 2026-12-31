// Source exposure: mixed (Fallout 3 sibling, not opened while drafting; community headers; the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; layout offsets read from the listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiBillboardNode, NiBillboardNode::UpdateWorldData, NiUpdateData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiAVObject, NiNode, parent, local, world, translate, rotate, scale: CRASHLOGGER_PDB(59818@2026.10.24)
// NiTransform, NiPoint3, entry, x, y, z: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// unk08, unk38: GUESS(low); storage only, no member is inferred from these ranges
// NiPoint3::operator=: GUESS(low); component-wise copy, the image stores the three floats one by one instead of one wide move
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_008e0000_o2.cpp:22380 resembles NiPoint3::operator= (found by preflight similarity scan after drafting; the body was not opened while drafting; nothing was adapted from it)
// NiMatrix3: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through gamebryo/nimain/NiMatrix3_ede280.h
#pragma once

#include <cstddef>
#include <cstdint>
#include "NiMatrix3_ede280.h"

class NiUpdateData;

struct NiPoint3
{
    float x;  // 00
    float y;  // 04
    float z;  // 08

    NiPoint3& operator=(const NiPoint3& a_other)
    {
        x = a_other.x;
        y = a_other.y;
        z = a_other.z;
        return *this;
    }
};
static_assert(sizeof(NiPoint3) == 0x0C, "NiPoint3 size");

static_assert(sizeof(NiMatrix3) == 0x24, "NiMatrix3 size");

struct NiTransform
{
    NiMatrix3 rotate;     // 00
    NiPoint3  translate;  // 24
    float     scale;      // 30
};
static_assert(sizeof(NiTransform) == 0x34, "NiTransform size");

class NiNode;

class NiAVObject
{
public:
    virtual ~NiAVObject();
    virtual void UpdateWorldData(NiUpdateData* a_data);  // 30

    std::uint8_t unk08[0x28];  // 08
    NiNode*      parent;       // 30
    std::uint8_t unk38[0x10];  // 38
    NiTransform  local;        // 48
    NiTransform  world;        // 7C
    std::uint64_t unkB0_q[12];
};
static_assert(offsetof(NiAVObject, parent) == 0x30, "NiAVObject::parent offset");
static_assert(offsetof(NiAVObject, local) == 0x48, "NiAVObject::local offset");
static_assert(offsetof(NiAVObject, world) == 0x7C, "NiAVObject::world offset");
static_assert(sizeof(NiAVObject) == 0x110, "NiAVObject size");

class NiNode : public NiAVObject
{
public:
    std::uint64_t unk110;  // 110
    std::uint64_t unk118;  // 118
    std::uint64_t unk120;  // 120
};
static_assert(sizeof(NiNode) == 0x128, "NiNode size");

class NiBillboardNode : public NiNode
{
public:
    void UpdateWorldData(NiUpdateData* a_data) override;  // compared: 0xf02f60

    std::uint64_t unk128;  // 128
};
static_assert(sizeof(NiBillboardNode) == 0x130, "NiBillboardNode size");
