// Source exposure: mixed (sibling decompilation code via MergedScriptTable148c190.h; compared functions from the pinned image).
// Code origin: original reconstruction from the pinned image listing; scatter-table iteration follows bsscript/MergedScriptTable148c190.h.
// Adapted bodies: Table_1015100::begin and TableIter_1015100::operator++ follow bsscript/MergedScriptTable148c190.h, adapted from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1426e0000_7_f4.cpp:12 (CC0-1.0).
// SPDX-License-Identifier: CC0-1.0
// Function1015100, D3DContext_1015100, DisjointData_1015100, TimerPair_1015100, TableEntry_1015100, TableIter_1015100, Table_1015100, QueryMgr_1015100, g_d3dCtx_1015100: GUESS(low) STANDIN
// a_self, a_query, a_data, a_size, a_flags, a_entry, a_last, a_other, GetData, freq00, disjoint08, unk0C, startQuery00, endQuery08, startTime10, endTime18, startPending20, endPending21, key00, pair08, next10, entry, last, unk00, capacity04, unk08, entries20, active00, unk01, query08, disjoint10, unk20, table28, begin, end: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

#include "unmapped/support/JobList_ebc070.h"

struct D3DContext_1015100
{
    virtual void         Slot00();
    virtual void         Slot01();
    virtual void         Slot02();
    virtual void         Slot03();
    virtual void         Slot04();
    virtual void         Slot05();
    virtual void         Slot06();
    virtual void         Slot07();
    virtual void         Slot08();
    virtual void         Slot09();
    virtual void         Slot10();
    virtual void         Slot11();
    virtual void         Slot12();
    virtual void         Slot13();
    virtual void         Slot14();
    virtual void         Slot15();
    virtual void         Slot16();
    virtual void         Slot17();
    virtual void         Slot18();
    virtual void         Slot19();
    virtual void         Slot20();
    virtual void         Slot21();
    virtual void         Slot22();
    virtual void         Slot23();
    virtual void         Slot24();
    virtual void         Slot25();
    virtual void         Slot26();
    virtual void         Slot27();
    virtual void         Slot28();
    virtual std::int32_t GetData(void* a_query, void* a_data, std::uint32_t a_size, std::uint32_t a_flags);  // 29 (+0xE8)
};

extern D3DContext_1015100* g_d3dCtx_1015100;  // external: 0x3331f30

struct DisjointData_1015100
{
    std::uint64_t freq00;      // 00
    std::uint32_t disjoint08;  // 08
    std::uint32_t unk0C;       // 0C
};
static_assert(sizeof(DisjointData_1015100) == 0x10, "DisjointData_1015100 size");

struct TimerPair_1015100
{
    void*         startQuery00;    // 00
    void*         endQuery08;      // 08
    std::uint64_t startTime10;     // 10
    std::uint64_t endTime18;       // 18
    bool          startPending20;  // 20
    bool          endPending21;    // 21
};
static_assert(offsetof(TimerPair_1015100, startPending20) == 0x20, "TimerPair_1015100::startPending20 offset");
static_assert(offsetof(TimerPair_1015100, endPending21) == 0x21, "TimerPair_1015100::endPending21 offset");

struct TableEntry_1015100
{
    std::uint64_t       key00;   // 00
    TimerPair_1015100*  pair08;  // 08
    TableEntry_1015100* next10;  // 10
};
static_assert(sizeof(TableEntry_1015100) == 0x18, "TableEntry_1015100 size");

struct TableIter_1015100
{
    TableIter_1015100(TableEntry_1015100* a_entry, TableEntry_1015100* a_last) : entry(a_entry), last(a_last) {}

    TableEntry_1015100& operator*() const { return *entry; }

    TableIter_1015100& operator++()
    {
        do {
            ++entry;
        } while (entry < last && !entry->next10);
        return *this;
    }

    bool operator!=(const TableIter_1015100& a_other) const { return entry != a_other.entry; }

    TableEntry_1015100* entry;  // 00
    TableEntry_1015100* last;   // 08
};

struct Table_1015100
{
    TableIter_1015100 begin() const
    {
        TableEntry_1015100* entry = nullptr;
        TableEntry_1015100* last = nullptr;
        if (entries20) {
            last = entries20 + capacity04;
            bool found = false;
            entry = entries20;
            while (!found && entry < last) {
                if (entry->next10) {
                    found = true;
                } else {
                    ++entry;
                }
            }
        }
        return TableIter_1015100(entry, last);
    }

    TableIter_1015100 end() const
    {
        TableEntry_1015100* const last = entries20 ? entries20 + capacity04 : nullptr;
        return TableIter_1015100(last, last);
    }

    std::uint32_t       unk00;       // 00
    std::uint32_t       capacity04;  // 04
    std::uint8_t        unk08[0x18]; // 08
    TableEntry_1015100* entries20;   // 20
};
static_assert(offsetof(Table_1015100, entries20) == 0x20, "Table_1015100::entries20 offset");

struct QueryMgr_1015100
{
    bool                 active00;     // 00
    std::uint8_t         unk01[0x07];  // 01
    void*                query08;      // 08
    DisjointData_1015100 disjoint10;   // 10
    std::uint64_t        unk20;        // 20
    Table_1015100        table28;      // 28
};
static_assert(offsetof(QueryMgr_1015100, query08) == 0x08, "QueryMgr_1015100::query08 offset");
static_assert(offsetof(QueryMgr_1015100, disjoint10) == 0x10, "QueryMgr_1015100::disjoint10 offset");
static_assert(offsetof(QueryMgr_1015100, table28) == 0x28, "QueryMgr_1015100::table28 offset");

void Function1015100(QueryMgr_1015100* a_self);  // compared: 0x1015100
