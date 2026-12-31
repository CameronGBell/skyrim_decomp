// Source exposure: mixed (community declarations through the included headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; BSSpinLockGuard from bscore/BSSpinLockGuard_441af0.h (MIT) and BSTArray from bscore/BSTArray_ce0a20.h (MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSSpinLock, BSSpinLockGuard: from bscore/BSSpinLockGuard_441af0.h, labelled there
// BSTArray, BSTArrayBase, BSTArrayHeapAllocator: from bscore/BSTArray_ce0a20.h, labelled there
// Entry_602200, EntryArray_602200, Host_602200, g_lock_602200, Function602200, key00, unk08, DestructItems_6039d0, ClearEntries, RemoveAt, unk00, entries08, a_start, a_count, a_key, a_index, a_self: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSSpinLockGuard_441af0.h"
#include "bscore/BSTArray_ce0a20.h"

extern BSSpinLock g_lock_602200;  // data at 0x3211b60

struct Entry_602200
{
    const void*  key00;        // 00
    std::uint8_t unk08[0x68];  // 08
};
static_assert(sizeof(Entry_602200) == 0x70, "Entry_602200 size");

struct EntryArray_602200 : public BSTArray<Entry_602200, BSTArrayHeapAllocator>
{
    void DestructItems_6039d0(std::uint32_t a_start, std::uint32_t a_count);  // callee at 0x6039d0

    void ClearEntries()
    {
        if (QItems()) {
            DestructItems_6039d0(0u, QSize());
            iSize = 0u;
        }
    }

    void RemoveAt(std::uint32_t a_index)
    {
        if (QSize() == 1u) {
            ClearEntries();
        } else {
            DestructItems_6039d0(a_index, 1u);
            MoveItems(QItems(), a_index, a_index + 1u, QSize() - a_index - 1u, sizeof(Entry_602200));
            --iSize;
        }
    }
};
static_assert(sizeof(EntryArray_602200) == 0x18, "EntryArray_602200 size");

struct Host_602200
{
    std::uint64_t     unk00;      // 00
    EntryArray_602200 entries08;  // 08
};
static_assert(offsetof(Host_602200, entries08) == 0x08, "Host_602200::entries08 offset");

// Acquires g_lock_3211b60, finds the first entry matching a_key in a_self->entries08, and removes it.
void Function602200(Host_602200* a_self, const void* a_key);  // compared: 0x602200
