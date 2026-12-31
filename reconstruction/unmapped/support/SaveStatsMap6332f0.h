// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// FreeTable_eaca30, T, SimpleList6332f0, DeleteItems, node, item, next, FormStats6332f0, unk00, FileStats6332f0, FormStatsList6332f0, MapItem6332f0, key, value, MapBase6332f0, RemoveAll, BucketFor, Slot02, Slot03, Slot04, Slot05, Slot06, GetFirst, i, hashSize, table, GetNext, a_value, a_position, first, count, Map6332f0, StatsFile6332f0, SaveStatsMap6332f0, files, file, unk38: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

void FreeTable_eaca30(void* a_table);  // callee at 0xeaca30

// A singly linked list whose first node is part of it.
template <class T>
class SimpleList6332f0
{
public:
    ~SimpleList6332f0();  // callee at 0x636820

    // Deletes the items of a list, not its nodes.
    static void DeleteItems(SimpleList6332f0* a_list)
    {
        for (SimpleList6332f0* node = a_list; node; node = node->next) {
            delete node->item;
        }
    }

    T*                item;  // 00
    SimpleList6332f0* next;  // 08
};

// What is counted for one form.
struct FormStats6332f0
{
    std::uint16_t unk00[17];  // 00
};
static_assert(sizeof(FormStats6332f0) == 0x22, "FormStats6332f0 size");

// What is counted for one file.
struct FileStats6332f0
{
    std::uint32_t unk00[67];  // 00
};
static_assert(sizeof(FileStats6332f0) == 0x10C, "FileStats6332f0 size");

using FormStatsList6332f0 = SimpleList6332f0<FormStats6332f0>;

// One entry of the map.
struct MapItem6332f0
{
    MapItem6332f0*       next;   // 00
    std::uint32_t        key;    // 08
    FormStatsList6332f0* value;  // 10
};
static_assert(offsetof(MapItem6332f0, value) == 0x10, "MapItem6332f0::value offset");

// A hash map with chained entries.
class MapBase6332f0
{
public:
    virtual ~MapBase6332f0()  // 00
    {
        RemoveAll();
        FreeTable_eaca30(table);
    }
    virtual std::uint32_t BucketFor(std::uint32_t a_key) const;  // 01
    virtual void Slot02();                                      // 02
    virtual void Slot03();                                      // 03
    virtual void Slot04();                                      // 04
    virtual void Slot05() = 0;                                  // 05
    virtual void Slot06() = 0;                                  // 06

    void RemoveAll();  // callee at 0x6372b0

    // The first entry, or null.
    MapItem6332f0* GetFirst() const
    {
        for (std::uint32_t i = 0; i < hashSize; ++i) {
            if (table[i]) {
                return table[i];
            }
        }
        return nullptr;
    }

    // Reads the value of an entry and moves on to the entry after it.
    void GetNext(MapItem6332f0*& a_position, FormStatsList6332f0*& a_value) const
    {
        MapItem6332f0* const item = a_position;
        a_value = item->value;
        if (item->next) {
            a_position = item->next;
            return;
        }
        for (std::uint32_t i = BucketFor(item->key) + 1; i < hashSize; ++i) {
            MapItem6332f0* const first = table[i];
            if (first) {
                a_position = first;
                return;
            }
        }
        a_position = nullptr;
    }

    std::uint32_t   hashSize;  // 08
    MapItem6332f0** table;     // 10
    std::uint32_t   count;     // 18
};

// A concrete map. Signatures of the two unused overrides are unknown.
class Map6332f0 : public MapBase6332f0
{
public:
    ~Map6332f0() override { RemoveAll(); }  // 00
    void Slot05() override;                // 05
    void Slot06() override;                // 06
};

// The file the numbers are written to.
class StatsFile6332f0
{
public:
    virtual ~StatsFile6332f0();  // 00
};

// Counts what a saved game holds, by form and by file.
class SaveStatsMap6332f0 : public Map6332f0
{
public:
    ~SaveStatsMap6332f0() override;  // 00, compared: 0x6332f0

    SimpleList6332f0<FileStats6332f0> files;  // 20
    StatsFile6332f0*                  file;   // 30
    std::uint32_t                     unk38;  // 38
};
static_assert(offsetof(SaveStatsMap6332f0, files) == 0x20, "SaveStatsMap6332f0::files offset");
static_assert(offsetof(SaveStatsMap6332f0, file) == 0x30, "SaveStatsMap6332f0::file offset");
