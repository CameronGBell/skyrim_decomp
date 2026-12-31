// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Table_20dd20, Clear_20e220, FixedStr_20dd20, MapEntry_20dd20, DestroyEntry_210e80, Map_20dd20, BatchItem_20dd20, BatchTail_20dd20, StackBatch_20dd20, ObjA_20dd20, Collect_20e020, ObjB_20dd20, ObjC_20dd20, g_tableA_2079550, g_tableB_2079580, g_map_20795f8, g_objA_21a3e88, g_objB_21a3e90, g_objC_21a3e78, Function20dd20, data00, key00, val08, next10, unk00, capacity04, freeCount08, goodCount0C, unk10, entries20, unk00_08, ptr08, items00, vals00, count10, tail40, Clear, unk08, unk18, a_out, a_arg, a_entry, a_val, a_batch: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>

struct Table_20dd20
{
    void Clear_20e220(std::uint64_t* a_out, std::uint32_t a_arg);  // callee at 0x20e220
};

struct FixedStr_20dd20
{
    ~FixedStr_20dd20();  // callee at 0xeb1100

    const char* data00;  // 00
};
static_assert(sizeof(FixedStr_20dd20) == 0x08, "FixedStr_20dd20 size");

struct MapEntry_20dd20
{
    FixedStr_20dd20  key00;   // 00
    std::uint64_t    val08;   // 08
    MapEntry_20dd20* next10;  // 10
};
static_assert(offsetof(MapEntry_20dd20, val08) == 0x08, "MapEntry_20dd20::val08 offset");
static_assert(offsetof(MapEntry_20dd20, next10) == 0x10, "MapEntry_20dd20::next10 offset");
static_assert(sizeof(MapEntry_20dd20) == 0x18, "MapEntry_20dd20 size");

void DestroyEntry_210e80(MapEntry_20dd20* a_entry, std::uint64_t* a_val);  // callee at 0x210e80

struct Map_20dd20
{
    std::uint32_t    unk00;        // 00
    std::uint32_t    capacity04;   // 04
    std::uint32_t    freeCount08;  // 08
    std::uint32_t    goodCount0C;  // 0C
    std::uint8_t     unk10[0x10];  // 10
    MapEntry_20dd20* entries20;    // 20
};
static_assert(offsetof(Map_20dd20, capacity04) == 0x04, "Map_20dd20::capacity04 offset");
static_assert(offsetof(Map_20dd20, freeCount08) == 0x08, "Map_20dd20::freeCount08 offset");
static_assert(offsetof(Map_20dd20, goodCount0C) == 0x0C, "Map_20dd20::goodCount0C offset");
static_assert(offsetof(Map_20dd20, entries20) == 0x20, "Map_20dd20::entries20 offset");

struct BatchItem_20dd20
{
    BatchItem_20dd20();   // callee at 0x20e710
    ~BatchItem_20dd20();  // callee at 0x20ed20

    std::uint64_t unk00_08;  // 00
    void*         ptr08;     // 08
};
static_assert(offsetof(BatchItem_20dd20, ptr08) == 0x08, "BatchItem_20dd20::ptr08 offset");
static_assert(sizeof(BatchItem_20dd20) == 0x10, "BatchItem_20dd20 size");

struct BatchTail_20dd20
{
    std::uint32_t vals00[4];  // 00
    std::uint32_t count10;    // 10
};
static_assert(offsetof(BatchTail_20dd20, count10) == 0x10, "BatchTail_20dd20::count10 offset");
static_assert(sizeof(BatchTail_20dd20) == 0x14, "BatchTail_20dd20 size");

struct StackBatch_20dd20
{
    StackBatch_20dd20()
    {
        std::memset(&tail40, 0, sizeof(tail40));
    }
    ~StackBatch_20dd20() {}  // unwind callee at 0x20ecb0

    void Clear()
    {
        if (tail40.count10 != 0u) {
            std::uint32_t i = tail40.count10 - 1u;
            do {
                items00[i].ptr08 = nullptr;
                tail40.vals00[i] = 0u;
            } while (i-- != 0u);
            tail40.count10 = 0u;
        }
    }

    BatchItem_20dd20 items00[4];  // 00
    BatchTail_20dd20 tail40;      // 40
};
static_assert(offsetof(StackBatch_20dd20, tail40) == 0x40, "StackBatch_20dd20::tail40 offset");

struct ObjA_20dd20
{
    ~ObjA_20dd20() {}

    void Collect_20e020(StackBatch_20dd20* a_batch, std::uint64_t* a_out);  // callee at 0x20e020

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
};
static_assert(sizeof(ObjA_20dd20) == 0x20, "ObjA_20dd20 size");

struct ObjB_20dd20
{
    ~ObjB_20dd20() {}

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
};
static_assert(sizeof(ObjB_20dd20) == 0x20, "ObjB_20dd20 size");

struct ObjC_20dd20
{
    ~ObjC_20dd20();  // callee at 0xed7600
};
static_assert(sizeof(ObjC_20dd20) == 0x01, "ObjC_20dd20 size");

extern Table_20dd20 g_tableA_2079550;  // rva: 0x2079550
extern Table_20dd20 g_tableB_2079580;  // rva: 0x2079580
extern Map_20dd20   g_map_20795f8;     // rva: 0x20795f8
extern ObjA_20dd20* g_objA_21a3e88;    // rva: 0x21a3e88
extern ObjB_20dd20* g_objB_21a3e90;    // rva: 0x21a3e90
extern ObjC_20dd20* g_objC_21a3e78;    // rva: 0x21a3e78

// Clears the global lookup tables and map, flushes and deletes g_objA_21a3e88, and deletes g_objB_21a3e90 and g_objC_21a3e78.
void Function20dd20();  // compared: 0x20dd20
