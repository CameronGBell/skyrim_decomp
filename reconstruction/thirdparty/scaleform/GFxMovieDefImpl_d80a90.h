// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// GFxMovieDefImpl_d80a90, CriticalSection_d80a90, ResourceId_d80a90, ResourcePair_d80a90, ResourceEntry_d80a90, ResourceTable_d80a90, ResourceHash_d80a90, LoadTaskData_d80a90, LoadLock_d80a90, MovieDataDef_d80a90, BindTaskData_d80a90, EnterCriticalSection, LeaveCriticalSection: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// Windows critical section storage (0x28 bytes).
struct CriticalSection_d80a90
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
};
static_assert(sizeof(CriticalSection_d80a90) == 0x28, "CriticalSection_d80a90 size");

extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(CriticalSection_d80a90* a_section);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(CriticalSection_d80a90* a_section);

// 32-bit resource identifier hashed by its four bytes in reverse order.
struct ResourceId_d80a90
{
    // Computes the 64-bit SDBM hash over the four identifier bytes from high to low.
    std::size_t ComputeHash() const
    {
        const auto* const bytes = reinterpret_cast<const std::uint8_t*>(&id);
        std::size_t       hash = 5381;
        for (std::size_t i = 4; i > 0; --i) {
            hash = (hash << 16) + (hash << 6) - hash + bytes[i - 1];
        }
        return hash;
    }

    std::uint32_t id;  // 00
};

// Key-value payload stored inside a resource hash entry.
struct ResourcePair_d80a90
{
    std::uint32_t key;    // 00
    std::uint32_t unk04;  // 04
    std::uint64_t value;  // 08
};
static_assert(sizeof(ResourcePair_d80a90) == 0x10, "ResourcePair_d80a90 size");

// Closed hash table entry (0x20 bytes).
struct ResourceEntry_d80a90
{
    std::ptrdiff_t      next;  // 00
    std::size_t         hash;  // 08
    ResourcePair_d80a90 pair;  // 10
};
static_assert(sizeof(ResourceEntry_d80a90) == 0x20, "ResourceEntry_d80a90 size");

// Closed hash table header followed inline by entry slots.
struct ResourceTable_d80a90
{
    std::size_t entryCount;  // 00
    std::size_t sizeMask;    // 08
};

// Closed hash map indexing resource entries by 32-bit resource ID.
struct ResourceHash_d80a90
{
    // Returns the entry at the given bucket index.
    ResourceEntry_d80a90& GetEntry(std::ptrdiff_t a_index) const
    {
        return reinterpret_cast<ResourceEntry_d80a90*>(table + 1)[a_index];
    }

    // Finds the stored key-value pair matching the ID, or null if absent.
    ResourcePair_d80a90* Find(const ResourceId_d80a90& a_id) const
    {
        if (table == nullptr) {
            return nullptr;
        }
        const std::size_t     bucket = a_id.ComputeHash() & table->sizeMask;
        std::ptrdiff_t        idx = static_cast<std::ptrdiff_t>(bucket);
        ResourceEntry_d80a90* entry = &GetEntry(idx);
        if (entry->next == -2 || entry->hash != bucket) {
            return nullptr;
        }
        for (;;) {
            if (entry->hash == bucket && entry->pair.key == a_id.id) {
                if (idx >= 0) {
                    return &GetEntry(idx).pair;
                }
                return nullptr;
            }
            idx = entry->next;
            if (idx == -1) {
                return nullptr;
            }
            entry = &GetEntry(idx);
        }
    }

    ResourceTable_d80a90* table;  // 00
};

// Movie load state holding status, lock, and resource ID hash table.
struct LoadTaskData_d80a90
{
    std::uint8_t           unk00[0xD4];   // 00
    std::int32_t           loadStatus;    // D4
    std::uint8_t           unkD8[0x60];   // D8
    CriticalSection_d80a90 lock;          // 138
    std::uint8_t           unk160[0x10];  // 160
    ResourceHash_d80a90    resources;     // 170
};
static_assert(offsetof(LoadTaskData_d80a90, loadStatus) == 0xD4, "loadStatus offset");
static_assert(offsetof(LoadTaskData_d80a90, lock) == 0x138, "lock offset");
static_assert(offsetof(LoadTaskData_d80a90, resources) == 0x170, "resources offset");

// Scoped lock guard entering the load-task critical section while loading is incomplete.
struct LoadLock_d80a90
{
    // Enters the critical section when loadStatus is less than 2.
    explicit LoadLock_d80a90(LoadTaskData_d80a90* a_loadData) : locked(nullptr)
    {
        if (a_loadData->loadStatus < 2) {
            locked = a_loadData;
            EnterCriticalSection(&a_loadData->lock);
        }
    }

    // Leaves the critical section if it was entered.
    ~LoadLock_d80a90()
    {
        if (locked != nullptr) {
            LeaveCriticalSection(&locked->lock);
        }
    }

    LoadTaskData_d80a90* locked;  // 00
};

// Movie data definition referencing its load task data at offset 0x40.
struct MovieDataDef_d80a90
{
    std::uint8_t         unk00[0x40];  // 00
    LoadTaskData_d80a90* loadData;     // 40
};
static_assert(offsetof(MovieDataDef_d80a90, loadData) == 0x40, "loadData offset");

// Bind task data referencing the movie data definition at offset 0x18.
struct BindTaskData_d80a90
{
    std::uint64_t        unk00;    // 00
    std::uint64_t        unk08;    // 08
    std::uint64_t        unk10;    // 10
    MovieDataDef_d80a90* dataDef;  // 18
};
static_assert(offsetof(BindTaskData_d80a90, dataDef) == 0x18, "dataDef offset");

// Movie definition looking up a resource value slot by 32-bit resource ID.
class GFxMovieDefImpl_d80a90
{
public:
    // Looks up the value slot for a resource ID while locking if loading (0xd80a90).
    std::uint64_t* FindResourceValue(const ResourceId_d80a90& a_id) const;

    std::uint8_t         unk00[0x38];  // 00
    BindTaskData_d80a90* bindData;     // 38
};
static_assert(offsetof(GFxMovieDefImpl_d80a90, bindData) == 0x38, "bindData offset");
