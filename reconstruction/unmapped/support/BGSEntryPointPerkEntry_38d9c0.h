// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// BGSEntryPointPerkEntry, BGSEntryPointPerkEntry::AddLeveledList: CRASHLOGGER_PDB(59818@2026.10.24)
// BGSEntryPointPerkEntryItem, BGSEntryPointPerkEntryItemOps, BGSEntryPointPerkEntryRecord, BGSEntryPointPerkEntryStorage, BGSEntryPointPerkEntrySize, BGSEntryPointPerkEntryArray, BGSEntryPointPerkEntryList, BGSEntryPointPerkEntryData, BGSEntryPointPerkEntryDataOps, BGSEntryPointPerkEntryAdapter, BGSEntryPointPerkEntryAdapterOps, BGSEntryPointPerkEntryBaseOps, BGSEntryPointPerkEntryArgCount, slots, eligible, reserved, add, ops, inventory, item, count, unknown0C, local, records, capacity, clear, size, reserve, storage, list, unknown00, populate, type, destroy, owner: GUESS(low)
#pragma once

struct BGSEntryPointPerkEntryItem;
struct BGSEntryPointPerkEntryItemOps
{
    void (*slots[39])();
    bool (*eligible)(BGSEntryPointPerkEntryItem*);
    void (*reserved[50])();
    void (*add)(BGSEntryPointPerkEntryItem*, BGSEntryPointPerkEntryItem*, void*, int, void*);
};

struct BGSEntryPointPerkEntryItem
{
    const BGSEntryPointPerkEntryItemOps* ops;
    void* inventory();
};

struct BGSEntryPointPerkEntryRecord
{
    BGSEntryPointPerkEntryItem* item;
    int count;
    unsigned char unknown0C[28];
};

static_assert(sizeof(BGSEntryPointPerkEntryRecord) == 40, "Leveled list record size");

struct BGSEntryPointPerkEntryStorage
{
    void* local = nullptr;
    BGSEntryPointPerkEntryRecord* records = nullptr;
    unsigned capacity = 0;

    void clear();
};

extern const void* BGSEntryPointPerkEntryAdapterOps[];
extern const void* BGSEntryPointPerkEntryBaseOps[];

struct BGSEntryPointPerkEntryAdapter
{
    const void** ops = BGSEntryPointPerkEntryAdapterOps;
    BGSEntryPointPerkEntryStorage* owner;

    ~BGSEntryPointPerkEntryAdapter()
    {
        ops = BGSEntryPointPerkEntryBaseOps;
    }
};

struct BGSEntryPointPerkEntrySize
{
    unsigned count;

    BGSEntryPointPerkEntrySize();
    ~BGSEntryPointPerkEntrySize();
    void reserve(BGSEntryPointPerkEntryAdapter*, unsigned, unsigned);
};

struct BGSEntryPointPerkEntryArray
{
    BGSEntryPointPerkEntryStorage storage;
    BGSEntryPointPerkEntrySize size;

    BGSEntryPointPerkEntryArray()
    {
        BGSEntryPointPerkEntryAdapter adapter;
        adapter.owner = &storage;
        size.reserve(&adapter, 16, sizeof(BGSEntryPointPerkEntryRecord));
    }

    ~BGSEntryPointPerkEntryArray()
    {
        if (storage.records) {
            storage.clear();
            size.count = 0;
        }
    }
};

struct BGSEntryPointPerkEntryList
{
    unsigned char unknown00[0x30];
    void* list;
};

struct BGSEntryPointPerkEntryData;
struct BGSEntryPointPerkEntryDataOps
{
    void (*destroy)(BGSEntryPointPerkEntryData*);
    unsigned (*type)(BGSEntryPointPerkEntryData*);
};

struct BGSEntryPointPerkEntryData
{
    const BGSEntryPointPerkEntryDataOps* ops;
    BGSEntryPointPerkEntryList* owner;
};

extern unsigned BGSEntryPointPerkEntryArgCount;

class BGSEntryPointPerkEntry
{
public:
    static void AddLeveledList(void* context, unsigned mode, unsigned char count,
                               BGSEntryPointPerkEntryItem** args, BGSEntryPointPerkEntryData* data);
    static void populate(void** list, void* context, BGSEntryPointPerkEntryArray* results);
};
