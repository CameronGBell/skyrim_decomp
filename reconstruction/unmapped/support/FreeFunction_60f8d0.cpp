// Source exposure: mixed (declarations from other units; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the lock guard and the array come from included headers.
// SPDX-License-Identifier: CC0-1.0
// 0x60f8d0 Schedule60fa00
// CI hash: 0x60f8d0 ?Schedule60fa00@@YAXI@Z
// Adapted bodies: none.
// DestroyAll, a_array, items, count, lock, i, entry: GUESS(low)
#include "FreeFunction_60f8d0.h"

// Destroys every element and gives the storage back; does nothing without storage.
inline void DestroyAll(BSTArray<PendingCallback60f8d0>& a_array)
{
    PendingCallback60f8d0* items = static_cast<PendingCallback60f8d0*>(a_array.data);
    if (items) {
        const std::uint32_t count = a_array.size;
        for (std::uint32_t i = 0; i < count; ++i) {
            items->~PendingCallback60f8d0();
            ++items;
        }
        a_array.Free();
        a_array.size = 0;
    }
}

// Under the lock: forgets the registration handle, notes a reason of zero in gZeroReasonSeen60f8d0, runs every waiting
// callback with a_reason, drops them all and clears gFlag60f8d0.
void Schedule60fa00(unsigned a_reason)
{
    BSAutoLock<BSCriticalSection> lock(gCallbackLock60f8d0);
    handle60fa00 = -1;
    if (a_reason == 0) {
        gZeroReasonSeen60f8d0 = true;
    }
    for (std::uint32_t i = 0; i < gPending60f8d0.size; ++i) {
        PendingCallback60f8d0& entry = static_cast<PendingCallback60f8d0*>(gPending60f8d0.data)[i];
        entry.callback(entry.context, a_reason);
    }
    DestroyAll(gPending60f8d0);
    gFlag60f8d0 = false;
}
