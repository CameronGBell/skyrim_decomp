// Source exposure: mixed (the pinned image listing; community and sibling declarations through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x5f6c50 RequestOwner_5f6c50::Clear
// CI hash: 0x5f6c50 ?Clear@RequestOwner_5f6c50@@QEAAXXZ
// Adapted bodies: none; the first half is Queue_5f7bc0::Drain of the included header
// entry: GUESS(low)
#include "RequestOwner_5f6c50.h"

// Hands the waiting answers on, drops the waiting objects, and forgets the number and the text.
void RequestOwner_5f6c50::Clear()
{
    queue.Drain();
    {
        LockGuard_5f7bc0       guard(&pendingLock);
        PendingHandler_5f6c50* entry = pending;
        while (entry) {
            PendingHandler_5f6c50* const next = entry->next;
            delete entry;
            entry = next;
        }
        pending = nullptr;
    }
    unk78 = -1;
    // literal: OBSERVED; empty string
    text.Set("");
}
