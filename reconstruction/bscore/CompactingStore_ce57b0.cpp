// Source exposure: mixed (names and declarations from the sibling decompilation through CompactingStore_ce5c10.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xce57b0 CompactingStore_ce57b0::Functionce57b0
// guard: GUESS(low)
// Adapted bodies: none
#include "CompactingStore_ce57b0.h"

// Asks for a compaction over the whole distance between the two bounds, with the lock held and the running thread
// noted as the one that compacts.
void CompactingStore_ce57b0::Functionce57b0()
{
    StoreLockGuard_ce57b0 guard(lock);
    compactingThread = GetCurrentThreadId();
    // The compaction is a member of the other view of this object.
    reinterpret_cast<CompactingStore_ce5c10*>(this)->RequestCompact(unk258 - unk010);
    compactingThread = 0;
}
