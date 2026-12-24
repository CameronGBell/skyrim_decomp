// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// MapValue244f90, MapValue42a780, MapValue506e30, MapValue50d3d0, MapValue5128a0, MapValue51e180, MapValuebc6440, MapValuefca510, MapValuefd7060, MapValue1174f10: GUESS(low) STANDIN; only the size and the destructor of each value are known
// MapEntry, ValueTable, OwningMap, ValueTable::Clear, a_delete, table, entries, capacity, freeCount, lastFree, sentinel, key, value, next, unk00, unk08, unk10, unk18, unk20, unk28, unk30: GUESS(low)
#pragma once

#include <cstdint>

// A used entry has a next pointer; the last of a chain points at the sentinel.
template <class Value>
struct MapEntry
{
    std::uint64_t key;    // 00
    Value*        value;  // 08
    MapEntry*     next;   // 10
};

template <class Value>
class ValueTable
{
public:
    ~ValueTable();  // declared only

    // Gives every value to the callback, or deletes it when there is none, and marks every entry free.
    void Clear(void (*a_delete)(Value*) = nullptr)
    {
        if (entries) {
            MapEntry<Value>* entry = entries;
            for (std::uint32_t left = capacity; left--; ++entry) {
                if (entry->next) {
                    if (a_delete) {
                        a_delete(entry->value);
                    } else {
                        delete entry->value;
                    }
                    entry->next = nullptr;
                }
            }
        } else {
            capacity = 0;
        }
        freeCount = capacity;
        lastFree = capacity;
    }

    std::uint32_t    unk00;      // 00
    std::uint32_t    capacity;   // 04
    std::uint32_t    freeCount;  // 08
    std::uint32_t    lastFree;   // 0C
    MapEntry<Value>* sentinel;   // 10
    std::uint64_t    unk18;      // 18
    MapEntry<Value>* entries;    // 20
};

template <class Value>
class OwningMap
{
public:
    ~OwningMap() { table.Clear(); }

    std::uint64_t     unk00;  // 00
    ValueTable<Value> table;  // 08
};

// The values.
struct MapValue244f90
{
    ~MapValue244f90();  // callee at 0x245040

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
};
static_assert(sizeof(MapValue244f90) == 0x38, "the size the map frees");

struct MapValue42a780
{
    ~MapValue42a780();  // callee at 0x42a910

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
};
static_assert(sizeof(MapValue42a780) == 0x38, "the size the map frees");

struct MapValue506e30
{
    ~MapValue506e30();  // callee at 0x506ee0

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
};
static_assert(sizeof(MapValue506e30) == 0x38, "the size the map frees");

struct MapValue50d3d0
{
    ~MapValue50d3d0();  // callee at 0x50d480

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
};
static_assert(sizeof(MapValue50d3d0) == 0x38, "the size the map frees");

struct MapValue5128a0
{
    ~MapValue5128a0();  // callee at 0x512950

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
};
static_assert(sizeof(MapValue5128a0) == 0x38, "the size the map frees");

struct MapValue51e180
{
    ~MapValue51e180();  // callee at 0x51e230

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
};
static_assert(sizeof(MapValue51e180) == 0x38, "the size the map frees");

struct MapValuebc6440
{
    ~MapValuebc6440();  // callee at 0xbc64f0

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
};
static_assert(sizeof(MapValuebc6440) == 0x38, "the size the map frees");

struct MapValuefca510
{
    ~MapValuefca510();  // callee at 0xfca5c0

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
};
static_assert(sizeof(MapValuefca510) == 0x38, "the size the map frees");

struct MapValuefd7060
{
    ~MapValuefd7060();  // callee at 0xfd7110

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
};
static_assert(sizeof(MapValuefd7060) == 0x38, "the size the map frees");

struct MapValue1174f10
{
    ~MapValue1174f10();  // callee at 0x1174fc0

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
};
static_assert(sizeof(MapValue1174f10) == 0x38, "the size the map frees");
