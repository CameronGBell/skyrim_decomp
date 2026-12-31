// Source exposure: mixed (community headers through bscore/MemoryManager.h; the pinned image listing).
// Code origin: original; drafted from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Owner_9ecf90, Table1_9ecf90, Table2_9ecf90, Table3_9ecf90, Table4_9ecf90, Table5_9ecf90, Entry2_9ecf90, Entry3_9ecf90, Entry5_9ecf90, Val2_9ecf90, Handle2_9ecf90, FixedStr_9ecf90, Inner30_9ecf90, Ref38_9ecf90, Ref78_9ecf90: GUESS(low) STANDIN
// ReleaseHandle_630200, Teardown2_9b7ab0, Teardown3_9b7b20, Teardown5_9b7af0, Teardown1_9b7b00, Teardown4_9b7ae0, Clear, key, val, next, ptr, text, handle, str10, str18, refs, inner, capacity, freeCount, lastFree, buckets, table1, table2, table3, table4, table5, unk00, unk04, unk10, unk28, a_ptr, a_key, a_val, a_teardown, a_freeStorage: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "../../bscore/MemoryManager.h"

void ReleaseHandle_630200(void* a_ptr);  // 0x630200

// Owned handle wrapper whose destructor forwards to ReleaseHandle_630200.
struct Handle2_9ecf90
{
    // Releases the stored handle pointer.
    ~Handle2_9ecf90() { ReleaseHandle_630200(ptr); }

    void* ptr;  // 00
};
static_assert(sizeof(Handle2_9ecf90) == 0x8, "Handle2_9ecf90 size");

// Fixed interned string released on destruction.
struct FixedStr_9ecf90
{
    ~FixedStr_9ecf90();  // 0xeb1100

    const char* text;  // 00
};
static_assert(sizeof(FixedStr_9ecf90) == 0x8, "FixedStr_9ecf90 size");

// Composite entry value destroyed in reverse member order.
struct Val2_9ecf90
{
    Handle2_9ecf90  handle;  // 00
    FixedStr_9ecf90 str10;   // 08
    FixedStr_9ecf90 str18;   // 10
};
static_assert(sizeof(Val2_9ecf90) == 0x18, "Val2_9ecf90 size");

void Teardown2_9b7ab0(std::uint64_t& a_key, Val2_9ecf90& a_val);  // 0x9b7ab0

// Scatter-table bucket for Table2_9ecf90.
struct Entry2_9ecf90
{
    std::uint64_t  key;   // 00
    Val2_9ecf90    val;   // 08
    Entry2_9ecf90* next;  // 20
};
static_assert(sizeof(Entry2_9ecf90) == 0x28, "Entry2_9ecf90 size");

// Ref-counted 0x78-byte payload owned by Table3_9ecf90 entries.
struct Ref78_9ecf90
{
    ~Ref78_9ecf90();  // 0x9ed5d0

    // volatile: reference count updated atomically across threads
    volatile long refs;         // 00
    std::uint8_t  unk04[0x74];  // 04
};
static_assert(sizeof(Ref78_9ecf90) == 0x78, "Ref78_9ecf90 size");

void Teardown3_9b7b20(std::uint64_t& a_key, Ref78_9ecf90*& a_val);  // 0x9b7b20

// Scatter-table bucket for Table3_9ecf90.
struct Entry3_9ecf90
{
    std::uint64_t  key;   // 00
    Ref78_9ecf90*  val;   // 08
    Entry3_9ecf90* next;  // 10
};
static_assert(sizeof(Entry3_9ecf90) == 0x18, "Entry3_9ecf90 size");

// Owned 0x30-byte inner member destroyed at 0x9ec8a0.
struct Inner30_9ecf90
{
    ~Inner30_9ecf90();  // 0x9ec8a0

    std::uint8_t unk00[0x30];  // 00
};
static_assert(sizeof(Inner30_9ecf90) == 0x30, "Inner30_9ecf90 size");

// Ref-counted 0x38-byte payload owned by Table5_9ecf90 entries.
struct Ref38_9ecf90
{
    // volatile: reference count updated atomically across threads
    volatile long  refs;   // 00
    std::uint32_t  unk04;  // 04
    Inner30_9ecf90 inner;  // 08
};
static_assert(sizeof(Ref38_9ecf90) == 0x38, "Ref38_9ecf90 size");
static_assert(offsetof(Ref38_9ecf90, inner) == 0x8, "Ref38_9ecf90::inner offset");

// noexcept: during ~Owner_9ecf90() the remaining members table1..table4 have live destructor cleanups, the later MemoryManager::Instance() call to SetUpOnce carries the exception-table entry, and 0x9b7af0 is an empty return that cannot throw.
void Teardown5_9b7af0(std::uint64_t& a_key, Ref38_9ecf90*& a_val) noexcept;  // 0x9b7af0

// Scatter-table bucket for Table5_9ecf90.
struct Entry5_9ecf90
{
    std::uint64_t  key;   // 00
    Ref38_9ecf90*  val;   // 08
    Entry5_9ecf90* next;  // 10
};
static_assert(sizeof(Entry5_9ecf90) == 0x18, "Entry5_9ecf90 size");

void Teardown1_9b7b00(void*, void*);  // 0x9b7b00
void Teardown4_9b7ae0(void*, void*);  // 0x9b7ae0

// Out-of-line cleared registration table at +0x08.
struct Table1_9ecf90
{
    void Clear(void (*a_teardown)(void*, void*), bool a_freeStorage);  // 0x9eb540

    // Clears and frees the table on destruction.
    ~Table1_9ecf90() { Clear(&Teardown1_9b7b00, true); }

    std::uint32_t unk00;        // 00
    std::uint32_t capacity;     // 04
    std::uint32_t freeCount;    // 08
    std::uint32_t lastFree;     // 0C
    std::uint8_t  unk10[0x10];  // 10
    void*         buckets;      // 20
    std::uint8_t  unk28[0x10];  // 28
};
static_assert(sizeof(Table1_9ecf90) == 0x38, "Table1_9ecf90 size");

// Inline-cleared registration table at +0x40.
struct Table2_9ecf90
{
    // Tears down every occupied bucket, frees storage, and resets counters.
    ~Table2_9ecf90()
    {
        Entry2_9ecf90* entry = buckets;
        if (entry) {
            std::uint32_t remaining = capacity;
            while (remaining != 0) {
                --remaining;
                if (entry->next) {
                    Teardown2_9b7ab0(entry->key, entry->val);
                    entry->next = nullptr;
                    entry->val.~Val2_9ecf90();
                }
                ++entry;
            }
            Entry2_9ecf90* const storage = buckets;
            MemoryManager::Instance().Deallocate(storage, false);
            buckets = nullptr;
            capacity = 0;
        } else {
            capacity = 0;
        }
        freeCount = 0;
        lastFree = 0;
    }

    std::uint32_t  unk00;        // 00
    std::uint32_t  capacity;     // 04
    std::uint32_t  freeCount;    // 08
    std::uint32_t  lastFree;     // 0C
    std::uint8_t   unk10[0x10];  // 10
    Entry2_9ecf90* buckets;      // 20
    std::uint8_t   unk28[0x10];  // 28
};
static_assert(sizeof(Table2_9ecf90) == 0x38, "Table2_9ecf90 size");
static_assert(offsetof(Table2_9ecf90, capacity) == 0x4, "Table2_9ecf90::capacity offset");
static_assert(offsetof(Table2_9ecf90, buckets) == 0x20, "Table2_9ecf90::buckets offset");

// Inline-cleared registration table at +0x78.
struct Table3_9ecf90
{
    // Tears down every occupied bucket, frees storage, and resets counters.
    ~Table3_9ecf90()
    {
        Entry3_9ecf90* entry = buckets;
        if (entry) {
            std::uint32_t remaining = capacity;
            while (remaining != 0) {
                --remaining;
                if (entry->next) {
                    Teardown3_9b7b20(entry->key, entry->val);
                    entry->next = nullptr;
                    Ref78_9ecf90* const owned = entry->val;
                    // atomic: release one shared reference
                    if (owned && _InterlockedDecrement(&owned->refs) == 0) {
                        delete owned;
                    }
                }
                ++entry;
            }
            Entry3_9ecf90* const storage = buckets;
            MemoryManager::Instance().Deallocate(storage, false);
            buckets = nullptr;
            capacity = 0;
        } else {
            capacity = 0;
        }
        freeCount = 0;
        lastFree = 0;
    }

    std::uint32_t  unk00;        // 00
    std::uint32_t  capacity;     // 04
    std::uint32_t  freeCount;    // 08
    std::uint32_t  lastFree;     // 0C
    std::uint8_t   unk10[0x10];  // 10
    Entry3_9ecf90* buckets;      // 20
    std::uint8_t   unk28[0x10];  // 28
};
static_assert(sizeof(Table3_9ecf90) == 0x38, "Table3_9ecf90 size");
static_assert(offsetof(Table3_9ecf90, capacity) == 0x4, "Table3_9ecf90::capacity offset");
static_assert(offsetof(Table3_9ecf90, buckets) == 0x20, "Table3_9ecf90::buckets offset");

// Out-of-line cleared registration table at +0xB0.
struct Table4_9ecf90
{
    void Clear(void (*a_teardown)(void*, void*), bool a_freeStorage);  // 0x9eb380

    // Clears and frees the table on destruction.
    ~Table4_9ecf90() { Clear(&Teardown4_9b7ae0, true); }

    std::uint32_t unk00;        // 00
    std::uint32_t capacity;     // 04
    std::uint32_t freeCount;    // 08
    std::uint32_t lastFree;     // 0C
    std::uint8_t  unk10[0x10];  // 10
    void*         buckets;      // 20
    std::uint8_t  unk28[0x10];  // 28
};
static_assert(sizeof(Table4_9ecf90) == 0x38, "Table4_9ecf90 size");

// Inline-cleared registration table at +0xE8.
struct Table5_9ecf90
{
    // Tears down every occupied bucket, frees storage, and resets counters.
    ~Table5_9ecf90()
    {
        Entry5_9ecf90* entry = buckets;
        if (entry) {
            std::uint32_t remaining = capacity;
            while (remaining != 0) {
                --remaining;
                if (entry->next) {
                    Teardown5_9b7af0(entry->key, entry->val);
                    entry->next = nullptr;
                    Ref38_9ecf90* const owned = entry->val;
                    // atomic: release one shared reference
                    if (owned && _InterlockedDecrement(&owned->refs) == 0) {
                        delete owned;
                    }
                }
                ++entry;
            }
            Entry5_9ecf90* const storage = buckets;
            MemoryManager::Instance().Deallocate(storage, false);
            capacity = 0;
            buckets = nullptr;
        } else {
            capacity = 0;
        }
        freeCount = 0;
        lastFree = 0;
    }

    std::uint32_t  unk00;        // 00
    std::uint32_t  capacity;     // 04
    std::uint32_t  freeCount;    // 08
    std::uint32_t  lastFree;     // 0C
    std::uint8_t   unk10[0x10];  // 10
    Entry5_9ecf90* buckets;      // 20
};
static_assert(sizeof(Table5_9ecf90) == 0x28, "Table5_9ecf90 size");
static_assert(offsetof(Table5_9ecf90, capacity) == 0x4, "Table5_9ecf90::capacity offset");
static_assert(offsetof(Table5_9ecf90, buckets) == 0x20, "Table5_9ecf90::buckets offset");

// Container owning the five registration tables destroyed at 0x9ecf90.
struct Owner_9ecf90
{
    ~Owner_9ecf90();  // compared: 0x9ecf90

    std::uint64_t unk00;   // 00
    Table1_9ecf90 table1;  // 08
    Table2_9ecf90 table2;  // 40
    Table3_9ecf90 table3;  // 78
    Table4_9ecf90 table4;  // B0
    Table5_9ecf90 table5;  // E8
};
static_assert(offsetof(Owner_9ecf90, table1) == 0x08, "Owner_9ecf90::table1 offset");
static_assert(offsetof(Owner_9ecf90, table2) == 0x40, "Owner_9ecf90::table2 offset");
static_assert(offsetof(Owner_9ecf90, table3) == 0x78, "Owner_9ecf90::table3 offset");
static_assert(offsetof(Owner_9ecf90, table4) == 0xB0, "Owner_9ecf90::table4 offset");
static_assert(offsetof(Owner_9ecf90, table5) == 0xE8, "Owner_9ecf90::table5 offset");
