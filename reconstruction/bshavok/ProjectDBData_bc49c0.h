// Source exposure: mixed (the pinned image listing and its run-time type information; through bssystem/DBData_bc4510.h, bscore/BSTArray_ce0a20.h, the sources named there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: written from the pinned image listing, except the inline BShkbHkxDB::DBData::DBData, repeated from the merged unit bssystem/DBData_bc4510.cpp; the loader base and the database record are main's (bssystem/DBData_bc4510.h).
// Adapted bodies: BShkbHkxDB::DBData::DBData, the body of 0xbc4510 from the merged bssystem/DBData_bc4510.cpp (that file carries the MIT line for its CommonLibSSE-NG declarations; the body is the project's reconstruction); no other
// BShkbHkxDB, ProjectDBData: EXE_RTTI STANDIN; the members are guessed from what the constructor sets
// EmptyArray_bc49c0, EmptyTable_bc49c0, Kind28_bc49c0, Kind40_bc49c0, Kind70_bc49c0, KindD0_bc49c0, KindE8_bc49c0, Kind100_bc49c0, Kind130_bc49c0: GUESS(low) STANDIN
// EmptyTable_bc49c0::Entry, pad00, pad08, capacity, freeCount, lastFree, sentinel, pad20, entries, a_sentinel: GUESS(low); after the fields of main's BSTScatterTable
// kSentinel_20c5a54, kSentinel_207e580, data, size, unk00, unk28, unk40, unk58, unk70, unkA0, unkD0, unkE8, unk100, unk130: GUESS(low)
// unk148, unk150, unk158, unk160, unk168, unk16C, unk170, unk178: GUESS(low)
// BShkbHkxDB::DBData, hkLoader, DBData, unk20: from bssystem/DBData_bc4510.h, labelled there
// BSTArray, BSTArrayHeapAllocator: from bscore/BSTArray_ce0a20.h, labelled there
#pragma once

#include <cstdint>

#include "bscore/BSTArray_ce0a20.h"
#include "bssystem/DBData_bc4510.h"

// The end markers of two kinds of hash table.
extern const char kSentinel_20c5a54[];
extern const char kSentinel_207e580[];

// An array that starts empty, with one word in front of its pointer that the constructor leaves alone; its kind is not
// identified.
struct EmptyArray_bc49c0
{
    EmptyArray_bc49c0() :
        data(nullptr),
        size(0)
    {}
    ~EmptyArray_bc49c0();  // declared only: the array releases what it holds when it is destroyed

    std::uint64_t unk00;  // 00
    void*         data;   // 08
    std::uint32_t size;   // 10
};

// A hash table without entries: no places, and the end marker that its kind of table shares. Entry only tells one kind
// of table from another.
// NOTE: the entries are not identified, so the table is not main's BSTScatterTable; the members stand in that class's order.
template <class Entry>
struct EmptyTable_bc49c0
{
    explicit EmptyTable_bc49c0(const char* a_sentinel) :
        capacity(0),
        freeCount(0),
        lastFree(0),
        sentinel(a_sentinel),
        entries(nullptr)
    {}
    ~EmptyTable_bc49c0();  // declared only: a table releases what it holds when it is destroyed

    std::uint64_t pad00;      // 00
    std::uint32_t pad08;      // 08
    std::uint32_t capacity;   // 0C
    std::uint32_t freeCount;  // 10
    std::uint32_t lastFree;   // 14
    const char*   sentinel;   // 18
    std::uint64_t pad20;      // 20
    void*         entries;    // 28
};

// The elements of the arrays and the entries of the tables are not identified; each kind has its own.
struct Kind28_bc49c0;
struct Kind40_bc49c0;
struct Kind70_bc49c0;
struct KindD0_bc49c0;
struct KindE8_bc49c0;
struct Kind100_bc49c0;
struct Kind130_bc49c0;
static_assert(sizeof(EmptyTable_bc49c0<Kind70_bc49c0>) == 0x30, "EmptyTable_bc49c0 size");

// Starts the loader part; the pointer that the record adds to it is empty.
// NOTE: this is 0xbc4510, which bssystem/DBData_bc4510.cpp compares; it is repeated here because that unit keeps the
// body in its .cpp.
inline BShkbHkxDB::DBData::DBData() :
    hkLoader(),
    unk20(nullptr)
{}

namespace BShkbHkxDB
{
    class ProjectDBData : public DBData
    {
    public:
        ProjectDBData();  // compared: 0xbc49c0
        ~ProjectDBData() override;

        BSTArray<Kind28_bc49c0*, BSTArrayHeapAllocator> unk28;  // 28
        BSTArray<Kind40_bc49c0*, BSTArrayHeapAllocator> unk40;  // 40
        EmptyArray_bc49c0                               unk58;  // 58
        EmptyTable_bc49c0<Kind70_bc49c0>                unk70;  // 70
        EmptyTable_bc49c0<Kind70_bc49c0>                unkA0;  // A0
        BSTArray<KindD0_bc49c0*, BSTArrayHeapAllocator> unkD0;  // D0
        BSTArray<KindE8_bc49c0*, BSTArrayHeapAllocator> unkE8;  // E8
        EmptyTable_bc49c0<Kind100_bc49c0>               unk100;  // 100
        BSTArray<Kind130_bc49c0*, BSTArrayHeapAllocator> unk130;  // 130
        void*                                           unk148;  // 148
        void*                                           unk150;  // 150
        void*                                           unk158;  // 158
        void*                                           unk160;  // 160
        std::uint32_t                                   unk168;  // 168
        std::uint32_t                                   unk16C;  // 16C
        void*                                           unk170;  // 170
        void*                                           unk178;  // 178
    };
    static_assert(sizeof(ProjectDBData) == 0x180, "BShkbHkxDB::ProjectDBData size");
}
