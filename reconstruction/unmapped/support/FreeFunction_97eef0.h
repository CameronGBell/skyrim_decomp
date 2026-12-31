// Source exposure: mixed (community declarations and sibling names through an included header; the pinned image listing and exception data).
// Code origin: original reconstruction from the pinned image listing; the array type is from bscore/BSTArray_ce0a20.h (MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSTArray, BSTArrayBase, BSTArrayHeapAllocator, BSTArrayAllocatorFunctor, SetAllocSize, AddUninitialized, QAllocSize, QSize: from bscore/BSTArray_ce0a20.h, labelled there
// Function97eef0, Vec3_97eef0, RefObj_97eef0, RefPtr_97eef0, NodeArray_97eef0, NodeObj_97eef0, ScrapSet_97eef0, PerkTreeVisitor_97eef0, PerkBuilder_97eef0, PerkTree_97eef0, SkillInfo_97eef0, StatsMenu_97eef0, g_useSpecialSkills_97eef0, GetSkillInfo_97eef0, and every member and parameter name here: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "../../bscore/BSTArray_ce0a20.h"

struct Vec3_97eef0
{
    Vec3_97eef0() : x(0.0f), y(0.0f), z(0.0f) {}
    Vec3_97eef0(const Vec3_97eef0& a_rhs) : x(a_rhs.x), y(a_rhs.y), z(a_rhs.z) {}

    // noexcept: PerkTreeVisitor_97eef0 and results30 are live cleanups at this call; the later Visit,
    // SetAllocSize and AddUninitialized calls require exception-table entries, while the target's exception
    // data opens no state for results30 at this call; the matched body at 0x2b6540 only normalizes three
    // floats with no calls or allocations, so nothing in it can throw.
    void Unitize() noexcept;  // callee at 0x2b6540

    float x;  // 00
    float y;  // 04
    float z;  // 08
};
static_assert(sizeof(Vec3_97eef0) == 0xC, "Vec3_97eef0 size");

struct RefObj_97eef0
{
    std::uint8_t unk00[0x20];  // 00
    // volatile: reference count is updated via interlocked intrinsics.
    volatile long refCount20;  // 20
};
static_assert(offsetof(RefObj_97eef0, refCount20) == 0x20, "RefObj_97eef0::refCount20 offset");

class RefPtr_97eef0
{
public:
    RefPtr_97eef0(const RefPtr_97eef0& a_other) : ptr(a_other.ptr)
    {
        if (a_other.ptr != nullptr) {
            // Atomic reference count increment for shared object ownership.
            _InterlockedIncrement(&a_other.ptr->refCount20);
        }
    }

    RefObj_97eef0* ptr;  // 00
};
static_assert(sizeof(RefPtr_97eef0) == 0x8, "RefPtr_97eef0 size");

class NodeArray_97eef0 : public BSTArray<RefPtr_97eef0, BSTArrayHeapAllocator>
{
public:
    NodeArray_97eef0() = default;
    ~NodeArray_97eef0();  // callee at 0x981bb0

    void AppendTo(BSTArray<RefPtr_97eef0, BSTArrayHeapAllocator>& a_to) const
    {
        if (a_to.Reserve(a_to.QSize() + QSize())) {
            for (ConstIterator item = Begin(), last = End(); item != last; ++item) {
                a_to.Add(*item);
            }
        }
    }
};
static_assert(sizeof(NodeArray_97eef0) == 0x18, "NodeArray_97eef0 size");

class NodeObj_97eef0
{
public:
    virtual void  Slot00();     // 00
    virtual void  Slot01();     // 08
    virtual void  Slot02();     // 10
    virtual void* GetNode03();  // 18
};

class ScrapSet_97eef0
{
public:
    ~ScrapSet_97eef0();  // callee at 0x446b20

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
};
static_assert(sizeof(ScrapSet_97eef0) == 0x28, "ScrapSet_97eef0 size");

class PerkTreeVisitor_97eef0
{
public:
    PerkTreeVisitor_97eef0();  // callee at 0x4469c0

    std::uint64_t   unk00;      // 00
    ScrapSet_97eef0 visited08;  // 08
};
static_assert(sizeof(PerkTreeVisitor_97eef0) == 0x30, "PerkTreeVisitor_97eef0 size");

class PerkBuilder_97eef0 : public PerkTreeVisitor_97eef0
{
public:
    PerkBuilder_97eef0(
        std::int32_t a_skillId,
        void* a_root,
        void* a_nodeA,
        void* a_nodeB,
        Vec3_97eef0 a_pos,
        Vec3_97eef0 a_dir,
        std::uint32_t a_flag)
        : skillId48(a_skillId)
        , root50(a_root)
        , node58(a_nodeA)
        , node60(a_nodeB)
        , pos68(a_pos)
        , dir74(a_dir)
        , flag80(a_flag)
    {
        dir74.Unitize();
    }

    NodeArray_97eef0 results30;  // 30
    std::int32_t     skillId48;  // 48
    std::uint32_t    unk4C;      // 4C
    void*            root50;     // 50
    void*            node58;     // 58
    void*            node60;     // 60
    Vec3_97eef0      pos68;      // 68
    Vec3_97eef0      dir74;      // 74
    std::uint32_t    flag80;     // 80
};
static_assert(offsetof(PerkBuilder_97eef0, results30) == 0x30, "PerkBuilder_97eef0::results30 offset");
static_assert(offsetof(PerkBuilder_97eef0, skillId48) == 0x48, "PerkBuilder_97eef0::skillId48 offset");
static_assert(offsetof(PerkBuilder_97eef0, pos68) == 0x68, "PerkBuilder_97eef0::pos68 offset");
static_assert(offsetof(PerkBuilder_97eef0, dir74) == 0x74, "PerkBuilder_97eef0::dir74 offset");
static_assert(offsetof(PerkBuilder_97eef0, flag80) == 0x80, "PerkBuilder_97eef0::flag80 offset");

class PerkTree_97eef0
{
public:
    void Visit(PerkBuilder_97eef0& a_visitor);  // callee at 0x981530
};

struct SkillInfo_97eef0
{
    std::uint8_t     unk000[0x118];  // 000
    PerkTree_97eef0* perkTree118;    // 118
    std::uint32_t    flag120;        // 120
};
static_assert(offsetof(SkillInfo_97eef0, perkTree118) == 0x118, "SkillInfo_97eef0::perkTree118 offset");
static_assert(offsetof(SkillInfo_97eef0, flag120) == 0x120, "SkillInfo_97eef0::flag120 offset");

struct StatsMenu_97eef0
{
    void* FindRoot(std::int32_t a_index);  // callee at 0x97f1c0

    std::uint8_t                                     unk000[0x50];  // 000
    BSTArray<std::int32_t, BSTArrayHeapAllocator>    skills50;      // 050
    std::uint8_t                                     unk068[0x20];  // 068
    NodeObj_97eef0*                                  obj88;         // 088
    NodeObj_97eef0*                                  obj90;         // 090
    std::uint8_t                                     unk098[0x138]; // 098
    std::int32_t                                     index1D0;      // 1D0
    Vec3_97eef0                                      dir1D4;        // 1D4
    std::uint8_t                                     unk1E0[0x18];  // 1E0
    Vec3_97eef0                                      pos1F8;        // 1F8
    std::uint8_t                                     unk204[0xBC];  // 204
    BSTArray<RefPtr_97eef0, BSTArrayHeapAllocator>   nodes2C0;      // 2C0
};
static_assert(offsetof(StatsMenu_97eef0, skills50) == 0x50, "StatsMenu_97eef0::skills50 offset");
static_assert(offsetof(StatsMenu_97eef0, obj88) == 0x88, "StatsMenu_97eef0::obj88 offset");
static_assert(offsetof(StatsMenu_97eef0, obj90) == 0x90, "StatsMenu_97eef0::obj90 offset");
static_assert(offsetof(StatsMenu_97eef0, index1D0) == 0x1D0, "StatsMenu_97eef0::index1D0 offset");
static_assert(offsetof(StatsMenu_97eef0, dir1D4) == 0x1D4, "StatsMenu_97eef0::dir1D4 offset");
static_assert(offsetof(StatsMenu_97eef0, pos1F8) == 0x1F8, "StatsMenu_97eef0::pos1F8 offset");
static_assert(offsetof(StatsMenu_97eef0, nodes2C0) == 0x2C0, "StatsMenu_97eef0::nodes2C0 offset");

extern bool g_useSpecialSkills_97eef0;  // global at 0x3258650

SkillInfo_97eef0* GetSkillInfo_97eef0(std::int32_t a_skillId);  // callee at 0x4432f0

// Visits the next skill's perk tree, appends its built nodes to the menu array, and advances index1D0.
void Function97eef0(StatsMenu_97eef0* a_menu);  // compared: 0x97eef0
