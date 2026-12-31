// Source exposure: mixed (the pinned image listing; community declarations and sibling source through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// 0x11f2c00 Queue11f2c00::Pop
// guard, hasEntry: GUESS(low)
#include "Queue11f2c00.h"

// Takes the first entry out of the queue; false when it is empty.
bool Queue11f2c00::Pop(QueueEntry11f2c00* a_out)
{
    BSSpinLockGuard guard(lock);
    const bool hasEntry = items.size != 0;
    if (hasEntry) {
        *a_out = *items.Data();
        items.Erase(0, 1);
    }
    return hasEntry;
}
