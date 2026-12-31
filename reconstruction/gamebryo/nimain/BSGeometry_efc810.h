// Source exposure: mixed (community declarations; sibling declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing and community headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSGeometry, UpdateWorldBound, AsSkinnedDecalTriShape, BSSkinnedDecalTriShape, NiBound, NiPoint3, NiTransform, NiSkinInstance, world, worldBound, flags, modelBound, skinInstance, center, radius, rotate, translate, scale, x, y, z, kFixedBound, kRenderUse: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Update, ZERO: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0)
// AssignBound, UpdateBound, TestBit, baseGeometry, unk08, unkB0, unkF8, unk120, unk138, unk158, VirtualSlot01, VirtualSlot02, VirtualSlot03, VirtualSlot04, VirtualSlot05, VirtualSlot06, VirtualSlot07, VirtualSlot08, VirtualSlot09, VirtualSlot0A, VirtualSlot0B, VirtualSlot0C, VirtualSlot0D, VirtualSlot0E, VirtualSlot0F, VirtualSlot10, VirtualSlot11, VirtualSlot12, VirtualSlot13, VirtualSlot14, VirtualSlot15, VirtualSlot16, VirtualSlot17, VirtualSlot18, VirtualSlot19, VirtualSlot1A, VirtualSlot1B, VirtualSlot1C, VirtualSlot1D, VirtualSlot1E, VirtualSlot1F, VirtualSlot20, VirtualSlot21, VirtualSlot22, VirtualSlot23, VirtualSlot24, VirtualSlot25, VirtualSlot26, VirtualSlot27, VirtualSlot28, VirtualSlot29, VirtualSlot2A, VirtualSlot2B, VirtualSlot2C, VirtualSlot2D, VirtualSlot2E, VirtualSlot30, VirtualSlot31, VirtualSlot32, VirtualSlot33, VirtualSlot34, VirtualSlot35: GUESS(low)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_008e0000_o2.cpp:22380 resembles NiPoint3::operator= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/gamebryo2.2/corelibs/nimain/nigeometry_decls.h:262 resembles NiBound::AssignBound (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@91e1b6e8 src/bsshader/boltshader.cpp:59 resembles NiBound::AssignBound (not opened while drafting; nothing was adapted from it; no-licence)
// NiMatrix3: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through gamebryo/nimain/NiMatrix3_ede280.h
#pragma once

#include <cstddef>
#include <cstdint>
#include "NiMatrix3_ede280.h"

class BSSkinnedDecalTriShape;

struct NiPoint3
{
    static const NiPoint3 ZERO;

    NiPoint3& operator=(const NiPoint3& a_rhs)
    {
        x = a_rhs.x;
        y = a_rhs.y;
        z = a_rhs.z;
        return *this;
    }

    float x;  // 00
    float y;  // 04
    float z;  // 08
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

struct NiBound
{
    void AssignBound(const NiPoint3& a_center, float a_radius)
    {
        center = a_center;
        radius = a_radius;
    }

    void Update(const NiBound& a_bound, const NiTransform& a_transform);

    NiPoint3 center;  // 00
    float    radius;  // 0C
};
static_assert(sizeof(NiBound) == 0x10, "NiBound size");

class NiSkinInstance
{
public:
    void UpdateBound(NiBound& a_bound);
};

class BSGeometry
{
public:
    virtual ~BSGeometry();                                     // 00
    virtual void VirtualSlot01();                              // 01
    virtual void VirtualSlot02();                              // 02
    virtual void VirtualSlot03();                              // 03
    virtual void VirtualSlot04();                              // 04
    virtual void VirtualSlot05();                              // 05
    virtual void VirtualSlot06();                              // 06
    virtual void VirtualSlot07();                              // 07
    virtual void VirtualSlot08();                              // 08
    virtual void VirtualSlot09();                              // 09
    virtual void VirtualSlot0A();                              // 0A
    virtual void VirtualSlot0B();                              // 0B
    virtual void VirtualSlot0C();                              // 0C
    virtual void VirtualSlot0D();                              // 0D
    virtual void VirtualSlot0E();                              // 0E
    virtual void VirtualSlot0F();                              // 0F
    virtual void VirtualSlot10();                              // 10
    virtual void VirtualSlot11();                              // 11
    virtual void VirtualSlot12();                              // 12
    virtual void VirtualSlot13();                              // 13
    virtual void VirtualSlot14();                              // 14
    virtual void VirtualSlot15();                              // 15
    virtual void VirtualSlot16();                              // 16
    virtual void VirtualSlot17();                              // 17
    virtual void VirtualSlot18();                              // 18
    virtual void VirtualSlot19();                              // 19
    virtual void VirtualSlot1A();                              // 1A
    virtual void VirtualSlot1B();                              // 1B
    virtual void VirtualSlot1C();                              // 1C
    virtual void VirtualSlot1D();                              // 1D
    virtual void VirtualSlot1E();                              // 1E
    virtual void VirtualSlot1F();                              // 1F
    virtual void VirtualSlot20();                              // 20
    virtual void VirtualSlot21();                              // 21
    virtual void VirtualSlot22();                              // 22
    virtual void VirtualSlot23();                              // 23
    virtual void VirtualSlot24();                              // 24
    virtual void VirtualSlot25();                              // 25
    virtual void VirtualSlot26();                              // 26
    virtual void VirtualSlot27();                              // 27
    virtual void VirtualSlot28();                              // 28
    virtual void VirtualSlot29();                              // 29
    virtual void VirtualSlot2A();                              // 2A
    virtual void VirtualSlot2B();                              // 2B
    virtual void VirtualSlot2C();                              // 2C
    virtual void VirtualSlot2D();                              // 2D
    virtual void VirtualSlot2E();                              // 2E
    virtual void UpdateWorldBound();                           // 2F
    virtual void VirtualSlot30();                              // 30
    virtual void VirtualSlot31();                              // 31
    virtual void VirtualSlot32();                              // 32
    virtual void VirtualSlot33();                              // 33
    virtual void VirtualSlot34();                              // 34
    virtual void VirtualSlot35();                              // 35
    virtual BSSkinnedDecalTriShape* AsSkinnedDecalTriShape();  // 36

    // Tests whether a single bit is set in a 32-bit flag word.
    static bool TestBit(std::uint32_t a_value, std::uint32_t a_bit)
    {
        return ((a_value >> a_bit) & 1U) != 0;
    }

    enum Flag : std::uint32_t
    {
        kFixedBound = 1U << 13,
        kRenderUse = 1U << 22
    };

    std::uint8_t    unk08[0x74];   // 008
    NiTransform     world;         // 07C
    std::uint8_t    unkB0[0x34];   // 0B0
    NiBound         worldBound;    // 0E4
    std::uint32_t   flags;         // 0F4
    std::uint8_t    unkF8[0x18];   // 0F8
    NiBound         modelBound;    // 110
    std::uint8_t    unk120[0x10];  // 120
    NiSkinInstance* skinInstance;  // 130
    std::uint8_t    unk138[0x20];  // 138
};
static_assert(offsetof(BSGeometry, world) == 0x7C, "world offset");
static_assert(offsetof(BSGeometry, worldBound) == 0xE4, "worldBound offset");
static_assert(offsetof(BSGeometry, flags) == 0xF4, "flags offset");
static_assert(offsetof(BSGeometry, modelBound) == 0x110, "modelBound offset");
static_assert(offsetof(BSGeometry, skinInstance) == 0x130, "skinInstance offset");
static_assert(sizeof(BSGeometry) == 0x158, "BSGeometry size");

class BSSkinnedDecalTriShape : public BSGeometry
{
public:
    std::uint8_t unk158[0x8];   // 158
    BSGeometry*  baseGeometry;  // 160
};
static_assert(offsetof(BSSkinnedDecalTriShape, baseGeometry) == 0x160, "baseGeometry offset");
