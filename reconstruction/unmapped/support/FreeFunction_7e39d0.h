// Source exposure: mixed (the pinned image listing; community declarations, CrashLogger PDB names, sibling sources and symbol-file names through bscore/AutoMemContext.h and bssystem/BSPointerHandleManager_1c7bb0.h).
// Code origin: original reconstruction from the pinned image listing, using bscore/AutoMemContext.h and bssystem/BSPointerHandleManager_1c7bb0.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// AutoMemContext, BSWriteLockGuard, HandleTableEntry, kIndexMask, kAgeMask, kInUseMask, kInvalidFreeIndex, g_freeListHead, g_freeListTail, g_handleLock, g_handleTable: from bscore/AutoMemContext.h and bssystem/BSPointerHandleManager_1c7bb0.h, labelled there
// Function7e39d0, Handle_7e39d0, HandleArray_7e39d0, Owner_7e39d0, MoveItems_ce0980, DestroyHandle_7e39d0: GUESS(low) STANDIN
// Data, RemoveFast, value, data, capacity, unk0C, size, unk00, handles, a_sizePtr, a_buffer, a_dst, a_src, a_count, a_elemSize, a_index, a_self, a_handle, remaining, moveCount, context, lock, bits, index, age, entry: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/AutoMemContext.h"
#include "../../bssystem/BSPointerHandleManager_1c7bb0.h"

// Moves array elements within a BSTArray buffer.
void MoveItems_ce0980(std::uint32_t* a_sizePtr, void* a_buffer, std::uint32_t a_dst, std::uint32_t a_src, std::uint32_t a_count, std::uint32_t a_elemSize);  // callee: 0xce0980

struct Handle_7e39d0
{
    std::uint32_t value;  // 00
};

struct HandleArray_7e39d0
{
    // Returns the typed element buffer pointer.
    Handle_7e39d0* Data()
    {
        return static_cast<Handle_7e39d0*>(data);
    }

    // Removes the element at a_index by shifting the tail element into its slot.
    void RemoveFast(std::uint32_t a_index, std::uint32_t a_count = 1u)
    {
        const std::uint32_t remaining = size - a_index - a_count;
        const std::uint32_t moveCount = remaining < a_count ? remaining : a_count;
        MoveItems_ce0980(&size, data, a_index, size - moveCount, moveCount, sizeof(Handle_7e39d0));
        size -= a_count;
    }

    void*         data;      // 00
    std::uint32_t capacity;  // 08
    std::uint32_t unk0C;     // 0C
    std::uint32_t size;      // 10
};
static_assert(offsetof(HandleArray_7e39d0, size) == 0x10, "HandleArray_7e39d0::size offset");

struct Owner_7e39d0
{
    std::uint64_t      unk00;    // 00
    HandleArray_7e39d0 handles;  // 08
};
static_assert(offsetof(Owner_7e39d0, handles) == 0x8, "Owner_7e39d0::handles offset");

// Releases the handle table entry named by a_handle and clears the handle.
inline void DestroyHandle_7e39d0(std::uint32_t* a_handle)
{
    if (*a_handle != 0) {
        BSWriteLockGuard    lock(g_handleLock);
        const std::uint32_t bits = *a_handle;
        const std::uint32_t index = bits & kIndexMask;
        const std::uint32_t age = bits & kAgeMask;
        HandleTableEntry&   entry = g_handleTable[index];
        if ((entry.flags & kInUseMask) != 0 && (entry.flags & kAgeMask) == age) {
            entry.ptr.ptr->ClearHandleEntryIndex();
            entry.ptr.Reset();
            entry.flags &= ~kInUseMask;
            if (g_freeListTail == kInvalidFreeIndex) {
                g_freeListHead = index;
            } else {
                g_handleTable[g_freeListTail].SetNextFree(index);
            }
            entry.SetNextFree(index);
            g_freeListTail = index;
        }
        *a_handle = 0;
    }
}

void Function7e39d0(Owner_7e39d0* a_self, std::uint32_t a_index);  // compared: 0x7e39d0
