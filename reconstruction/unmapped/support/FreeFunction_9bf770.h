// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj_9bf770, RefObj_9bf770, ObjPtr_9bf770, RefPtr_9bf770, Sub_9bf770, Value_9bf770, Entry_9bf770, AllocPool_9bf770, g_pool_9bf770_369a810, g_poolInit_9bf770_369ac98, Kernel_9bf770, Storage_9bf770, Table_9bf770, Table_9bf770::Function9bf770, IncObjRef_148eeb0, DecRefObj_630200, VisitValue_9c0c40: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>
#include <new>

struct Obj_9bf770;
struct RefObj_9bf770;
struct Value_9bf770;

void IncObjRef_148eeb0(Obj_9bf770* a_obj);
void DecRefObj_630200(RefObj_9bf770* a_obj);
void VisitValue_9c0c40(Value_9bf770* a_value);

struct RefObj_9bf770
{
    // volatile: updated atomically through interlocked intrinsics.
    volatile long refCount;  // 00
};
static_assert(sizeof(RefObj_9bf770) == 0x04, "RefObj_9bf770 size");

struct ObjPtr_9bf770
{
    ObjPtr_9bf770(const ObjPtr_9bf770& a_other)
        : ptr(a_other.ptr)
    {
        if (ptr != nullptr) {
            IncObjRef_148eeb0(ptr);
        }
    }

    ~ObjPtr_9bf770();

    Obj_9bf770* ptr;  // 00
};
static_assert(sizeof(ObjPtr_9bf770) == 0x08, "ObjPtr_9bf770 size");

struct RefPtr_9bf770
{
    RefPtr_9bf770(const RefPtr_9bf770& a_other)
        : ptr(a_other.ptr)
    {
        if (ptr != nullptr) {
            // Atomic intrusive reference count increment across threads.
            _InterlockedIncrement(&ptr->refCount);
        }
    }

    ~RefPtr_9bf770()
    {
        DecRefObj_630200(ptr);
    }

    RefObj_9bf770* ptr;  // 00
};
static_assert(sizeof(RefPtr_9bf770) == 0x08, "RefPtr_9bf770 size");

struct Sub_9bf770
{
    ObjPtr_9bf770 ptr00;  // 00
    RefPtr_9bf770 ptr08;  // 08
    RefPtr_9bf770 ptr10;  // 10
};
static_assert(sizeof(Sub_9bf770) == 0x18, "Sub_9bf770 size");
static_assert(offsetof(Sub_9bf770, ptr08) == 0x08, "ptr08 offset");
static_assert(offsetof(Sub_9bf770, ptr10) == 0x10, "ptr10 offset");

struct Value_9bf770
{
    Value_9bf770(const Value_9bf770& a_other)
        : tag00(a_other.tag00)
    {
        if (tag00 == 1u) {
            new (&sub08) Sub_9bf770(a_other.sub08);
        } else {
            raw08 = a_other.raw08;
        }
    }

    ~Value_9bf770()
    {
        if (tag00 == 1u) {
            sub08.~Sub_9bf770();
        }
    }

    std::uint32_t tag00;  // 00
    union
    {
        std::uint64_t raw08;  // 08
        Sub_9bf770    sub08;  // 08
    };
};
static_assert(sizeof(Value_9bf770) == 0x20, "Value_9bf770 size");
static_assert(offsetof(Value_9bf770, raw08) == 0x08, "raw08 offset");

struct Entry_9bf770
{
    std::uint64_t key00;    // 00
    Value_9bf770  value08;  // 08
    Entry_9bf770* next28;   // 28
};
static_assert(sizeof(Entry_9bf770) == 0x30, "Entry_9bf770 size");
static_assert(offsetof(Entry_9bf770, value08) == 0x08, "value08 offset");
static_assert(offsetof(Entry_9bf770, next28) == 0x28, "next28 offset");

struct AllocPool_9bf770
{
    void Init(std::uint32_t* a_state);
    void Deallocate(void* a_mem, bool a_aligned);
};

extern AllocPool_9bf770 g_pool_9bf770_369a810;
extern std::uint32_t g_poolInit_9bf770_369ac98;

struct Kernel_9bf770
{
    std::uint32_t unk00;       // 00
    std::uint32_t size04;      // 04
    std::uint32_t free08;      // 08
    std::uint32_t lastFree0C;  // 0C
};
static_assert(sizeof(Kernel_9bf770) == 0x10, "Kernel_9bf770 size");

struct Storage_9bf770
{
    void Free(Entry_9bf770* a_table)
    {
        if (g_poolInit_9bf770_369ac98 != 2u) {
            g_pool_9bf770_369a810.Init(&g_poolInit_9bf770_369ac98);
        }
        g_pool_9bf770_369a810.Deallocate(a_table, false);
    }

    std::uint64_t unk00;    // 00
    Entry_9bf770* table08;  // 08
};
static_assert(sizeof(Storage_9bf770) == 0x10, "Storage_9bf770 size");

struct Table_9bf770 : Kernel_9bf770
{
    void Function9bf770(const void* a_visitor, bool a_freeEntries);  // compared: 0x9bf770

    Entry_9bf770*  sentinel10;  // 10
    Storage_9bf770 storage18;   // 18
};
static_assert(sizeof(Table_9bf770) == 0x28, "Table_9bf770 size");
static_assert(offsetof(Table_9bf770, size04) == 0x04, "size04 offset");
static_assert(offsetof(Table_9bf770, free08) == 0x08, "free08 offset");
static_assert(offsetof(Table_9bf770, lastFree0C) == 0x0C, "lastFree0C offset");
static_assert(offsetof(Table_9bf770, storage18) == 0x18, "storage18 offset");
