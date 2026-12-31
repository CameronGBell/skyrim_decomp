// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSReadWriteLock, BSTArray, MemoryManager: from the included headers, labelled there
// Function11f2e50, Obj_11f2e50, SubBase_11f2e50, Sub_11f2e50, Table_11f2e50, TaskletMgr_11f2e50, GetTaskletMgr_11f2e50, g_sentinel_11f2e50, a_out: GUESS(low) STANDIN
// a_size, a_obj, unk00, unk08, array10, unk20, unk28, unk2C, unk30, unk38, unk3C, unk40, unk48, sub50, sub870, lock1090, table1098, array10C8, count08, items10, ptr810, count818, size0C, freeCount10, freeOffset14, sentinel18, entries28, Register, Start, RegisterAndStart: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSReadWriteLock.h"
#include "bscore/BSTArray_73c7e0.h"
#include "bscore/MemoryManager.h"

extern std::uint8_t g_sentinel_11f2e50;

// Non-polymorphic base of Sub_11f2e50 holding its leading count field.
struct SubBase_11f2e50
{
    SubBase_11f2e50()
        : count08(0)
    {}

    std::uint32_t count08;  // 000 (008 inside Sub_11f2e50)
};

// Stand-in for the polymorphic sub-object stored twice inside Obj_11f2e50.
struct Sub_11f2e50 : public SubBase_11f2e50
{
    Sub_11f2e50()
        : SubBase_11f2e50()
        , ptr810(0)
        , count818(0)
    {}

    virtual ~Sub_11f2e50();  // external: 0x11f7710

    std::uint64_t items10[0x100]; // 010
    std::uint64_t ptr810;         // 810
    std::uint32_t count818;       // 818
};
static_assert(offsetof(Sub_11f2e50, count08) == 0x008, "Sub_11f2e50::count08 offset");
static_assert(offsetof(Sub_11f2e50, items10) == 0x010, "Sub_11f2e50::items10 offset");
static_assert(offsetof(Sub_11f2e50, ptr810) == 0x810, "Sub_11f2e50::ptr810 offset");
static_assert(offsetof(Sub_11f2e50, count818) == 0x818, "Sub_11f2e50::count818 offset");
static_assert(sizeof(Sub_11f2e50) == 0x820, "Sub_11f2e50 size");

// Stand-in for the scatter-table member inside Obj_11f2e50.
struct Table_11f2e50
{
    Table_11f2e50()
        : size0C(0)
        , freeCount10(0)
        , freeOffset14(0)
        , sentinel18(&g_sentinel_11f2e50)
        , entries28(nullptr)
    {}

    ~Table_11f2e50();  // external: 0x11f7720

    std::uint8_t  unk00[0x0C];   // 00
    std::uint32_t size0C;        // 0C
    std::uint32_t freeCount10;   // 10
    std::uint32_t freeOffset14;  // 14
    void*         sentinel18;    // 18
    std::uint64_t unk20;         // 20
    void*         entries28;     // 28
};
static_assert(offsetof(Table_11f2e50, size0C) == 0x0C, "Table_11f2e50::size0C offset");
static_assert(offsetof(Table_11f2e50, freeCount10) == 0x10, "Table_11f2e50::freeCount10 offset");
static_assert(offsetof(Table_11f2e50, freeOffset14) == 0x14, "Table_11f2e50::freeOffset14 offset");
static_assert(offsetof(Table_11f2e50, sentinel18) == 0x18, "Table_11f2e50::sentinel18 offset");
static_assert(offsetof(Table_11f2e50, entries28) == 0x28, "Table_11f2e50::entries28 offset");
static_assert(sizeof(Table_11f2e50) == 0x30, "Table_11f2e50 size");

// Stand-in for the manager returned by GetTaskletMgr_11f2e50.
struct Obj_11f2e50;

struct TaskletMgr_11f2e50
{
    bool Register(Obj_11f2e50* a_obj);  // external: 0xec39f0
    bool Start(Obj_11f2e50* a_obj);     // external: 0xec3a30
};

TaskletMgr_11f2e50* GetTaskletMgr_11f2e50();  // external: 0xec3870

// Stand-in for the allocated 0x10E0-byte object constructed and registered by Function11f2e50.
struct Obj_11f2e50
{
    static void* operator new(std::size_t a_size)
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    Obj_11f2e50()
        : unk00(0)
        , unk08(0)
        , array10()
        , unk28(0)
        , unk2C(0)
        , unk30(0)
        , unk38(0)
        , unk3C(0)
        , unk40(0)
        , unk48(0)
        , sub50()
        , sub870()
        , lock1090()
        , table1098()
        , array10C8()
    {}

    bool RegisterAndStart()
    {
        if (!GetTaskletMgr_11f2e50()->Register(this)) {
            return false;
        }
        if (!GetTaskletMgr_11f2e50()->Start(this)) {
            return false;
        }
        unk28 = 0;
        unk2C = 0;
        unk38 = 0;
        unk3C = 0;
        unk48 = 0;
        return true;
    }

    std::uint64_t       unk00;     // 0000
    std::uint64_t       unk08;     // 0008
    BSTArray<void*>     array10;   // 0010
    std::uint32_t       unk28;     // 0028
    std::uint32_t       unk2C;     // 002C
    std::uint64_t       unk30;     // 0030
    std::uint32_t       unk38;     // 0038
    std::uint8_t        unk3C;     // 003C
    std::uint64_t       unk40;     // 0040
    std::uint32_t       unk48;     // 0048
    Sub_11f2e50         sub50;     // 0050
    Sub_11f2e50         sub870;    // 0870
    BSReadWriteLock     lock1090;  // 1090
    Table_11f2e50       table1098; // 1098
    BSTArray<void*>     array10C8; // 10C8
};
static_assert(offsetof(Obj_11f2e50, array10) == 0x0010, "Obj_11f2e50::array10 offset");
static_assert(offsetof(Obj_11f2e50, unk28) == 0x0028, "Obj_11f2e50::unk28 offset");
static_assert(offsetof(Obj_11f2e50, unk2C) == 0x002C, "Obj_11f2e50::unk2C offset");
static_assert(offsetof(Obj_11f2e50, unk38) == 0x0038, "Obj_11f2e50::unk38 offset");
static_assert(offsetof(Obj_11f2e50, unk3C) == 0x003C, "Obj_11f2e50::unk3C offset");
static_assert(offsetof(Obj_11f2e50, unk48) == 0x0048, "Obj_11f2e50::unk48 offset");
static_assert(offsetof(Obj_11f2e50, sub50) == 0x0050, "Obj_11f2e50::sub50 offset");
static_assert(offsetof(Obj_11f2e50, sub870) == 0x0870, "Obj_11f2e50::sub870 offset");
static_assert(offsetof(Obj_11f2e50, lock1090) == 0x1090, "Obj_11f2e50::lock1090 offset");
static_assert(offsetof(Obj_11f2e50, table1098) == 0x1098, "Obj_11f2e50::table1098 offset");
static_assert(offsetof(Obj_11f2e50, array10C8) == 0x10C8, "Obj_11f2e50::array10C8 offset");
static_assert(sizeof(Obj_11f2e50) == 0x10E0, "Obj_11f2e50 size");

bool Function11f2e50(Obj_11f2e50** a_out);  // compared: 0x11f2e50
