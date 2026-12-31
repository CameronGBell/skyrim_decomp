// Source exposure: mixed (FNV sibling name NiFree, community declarations through the shared headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// DeleteAllExtraData_eeb0f0, DeleteExtraDataAt_eeb0f0, a_object, a_index, entry, count, locker, i: GUESS(low)
// NiFree: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0); name only
// NiObjectNET, NiExtraData, extra, extraDataSize, maxSize, BSWriteLockGuard, g_lock331c618: from the included headers, labelled there
#pragma once

#include "bscore/BSReadWriteLock.h"
#include "bscore/BSReadWriteLock_ef20.h"
#include "gamebryo/nimain/NiObjectNET.h"

#include <intrin.h>

void NiFree(void* a_memory);  // callee at 0xeaca30

// Drops one extra data, closes the gap and clears the freed last slot, under the extra data lock.
inline void DeleteExtraDataAt_eeb0f0(NiObjectNET& a_object, std::uint16_t a_index)
{
    BSWriteLockGuard locker(g_lock331c618);
    if (a_index >= a_object.extraDataSize) {
        return;
    }

    NiExtraData* entry = a_object.extra[a_index];
    if (entry) {
        // Reference counts are dropped atomically across engine threads; count is the count after this release.
        const long count = _InterlockedDecrement(reinterpret_cast<volatile long*>(&entry->_refCount));
        if (count == 0) {
            entry->DeleteThis();
        }
    }

    for (std::uint16_t i = a_index; i < a_object.extraDataSize - 1; ++i) {
        a_object.extra[i] = a_object.extra[i + 1];
    }
    a_object.extra[--a_object.extraDataSize] = nullptr;
}

void DeleteAllExtraData_eeb0f0(NiObjectNET& a_object);  // compared: 0xeeb0f0
