// Source exposure: mixed (the pinned image listing; included bscore/AutoMemContext.h and bscore/BSSpinLockGuard_9c2260.h).
// Code origin: original reconstruction from the pinned image listing; AutoMemContext and BSSpinLockGuard from the included headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Function9c2120, OnClear_9c2bf0, FreeStorage_9c2120, RefObj_9c2120, Entry_9c2120, Table_9c2120: GUESS(low)
// AutoMemContext, g_memoryContext_tls_0x768, BSSpinLock, BSSpinLockGuard: from included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "../../bscore/AutoMemContext.h"
#include "../../bscore/BSSpinLockGuard_9c2260.h"

struct RefObj_9c2120
{
    virtual ~RefObj_9c2120();  // 00

    // Decrements the reference count and returns the previous count.
    long DecRefCount()
    {
        // Atomically decrement reference count to determine if this was the last reference.
        return _InterlockedExchangeAdd(&refCount08, -1);
    }

    long          refCount08;  // 08
    std::uint32_t unk0C;       // 0C
};
static_assert(offsetof(RefObj_9c2120, refCount08) == 0x08, "RefObj_9c2120::refCount08 offset");

struct Entry_9c2120
{
    std::uint64_t  unk00;   // 00
    std::uint64_t  key08;   // 08
    RefObj_9c2120* ref10;   // 10
    Entry_9c2120*  next18;  // 18
};
static_assert(sizeof(Entry_9c2120) == 0x20, "Entry_9c2120 size");
static_assert(offsetof(Entry_9c2120, key08) == 0x08, "Entry_9c2120::key08 offset");
static_assert(offsetof(Entry_9c2120, ref10) == 0x10, "Entry_9c2120::ref10 offset");
static_assert(offsetof(Entry_9c2120, next18) == 0x18, "Entry_9c2120::next18 offset");

// noexcept: 0x9c2bf0 (Leaf9c2bf0::Invoke) is an empty leaf function with no throwing operations.
void OnClear_9c2bf0(Entry_9c2120* a_entry, std::uint64_t* a_key) noexcept;  // 0x9c2bf0
void FreeStorage_9c2120(Entry_9c2120* a_storage);

struct Table_9c2120
{
    // Clears all occupied slots and optionally frees the backing array.
    void Clear(void (*a_callback)(Entry_9c2120*, std::uint64_t*) noexcept, bool a_freeStorage)
    {
        struct EntryCursor
        {
            Entry_9c2120* ptr;
        };

        EntryCursor cursor{ entries40 };
        if (cursor.ptr) {
            std::uint32_t remaining = capacity24;
            while (remaining != 0) {
                --remaining;
                if (cursor.ptr->next18) {
                    a_callback(cursor.ptr, &cursor.ptr->key08);
                    cursor.ptr->next18 = nullptr;
                    RefObj_9c2120* const obj = cursor.ptr->ref10;
                    if (obj && obj->DecRefCount() == 1) {
                        delete obj;
                    }
                }
                ++cursor.ptr;
            }
            if (a_freeStorage) {
                FreeStorage_9c2120(entries40);
                capacity24 = 0;
                entries40 = nullptr;
            }
        } else {
            capacity24 = 0;
        }

        freeCount28 = capacity24;
        lastFree2C = capacity24;
    }

    std::uint32_t unk00;        // 00
    std::uint32_t unk04;        // 04
    std::uint32_t unk08;        // 08
    BSSpinLock    lock0C;       // 0C
    std::uint8_t  unk14[0x10];  // 14
    std::uint32_t capacity24;   // 24
    std::uint32_t freeCount28;  // 28
    std::uint32_t lastFree2C;   // 2C
    std::uint64_t unk30;        // 30
    std::uint64_t unk38;        // 38
    Entry_9c2120* entries40;    // 40
};
static_assert(offsetof(Table_9c2120, lock0C) == 0x0C, "Table_9c2120::lock0C offset");
static_assert(offsetof(Table_9c2120, capacity24) == 0x24, "Table_9c2120::capacity24 offset");
static_assert(offsetof(Table_9c2120, freeCount28) == 0x28, "Table_9c2120::freeCount28 offset");
static_assert(offsetof(Table_9c2120, lastFree2C) == 0x2C, "Table_9c2120::lastFree2C offset");
static_assert(offsetof(Table_9c2120, entries40) == 0x40, "Table_9c2120::entries40 offset");

void Function9c2120(Table_9c2120* a_self);  // compared: 0x9c2120
