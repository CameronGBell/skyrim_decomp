// Source exposure: mixed (the executable's run-time type information; community headers; the pinned image listing; the sibling parts of the included NiPointer.h are used for its destructor).
// Code origin: original reconstruction from the pinned image listing; the body is the one of 0x19de10 (reconstruction/bssystem/EntryDBBase_19de10.cpp) with a plain data pointer.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x51ffe0 BSResource::EntryDBBase<BGSTerrainVisibilityDataDB>::ReleaseEntry
// CI hash: 0x51ffe0 ?ReleaseEntry@?$EntryDBBase@U?$EntryDBTraits@UDBTraits@BGSTerrainVisibilityDataDB@@V?$EntryDB@UDBTraits@BGSTerrainVisibilityDataDB@@@BSResource@@@BSResource@@@BSResource@@QEAAXPEAV?$Entry@PEAVBGSTerrainVisibilityData@@UCArgs@?$EntryDBTraits@UDBTraits@BGSTerrainVisibilityDataDB@@V?$EntryDB@UDBTraits@BGSTerrainVisibilityDataDB@@@BSResource@@@BSResource@@@2@I@Z
// Adapted bodies: ReleaseEntry repeats the body for 0x19de10 (reconstruction/bssystem/EntryDBBase_19de10.cpp) over another database.
// cache, entry, result, VisibilityBase: GUESS(low)
#include "EntryDBBase_51ffe0.h"

using VisibilityBase = BSResource::EntryDBBase<BSResource::EntryDBTraits<BGSTerrainVisibilityDataDB::DBTraits, BSResource::EntryDB<BGSTerrainVisibilityDataDB::DBTraits>>>;

// Releases an entry if it can take the table as its only holder, the entry's data may be released and the entry has
// failed: it is taken out of the table when it is found there, then its data is released and it is deleted. In every
// other case the entry goes to the release queue picked by a_queue plus fifteen.
template <>
void VisibilityBase::ReleaseEntry(EntryType* a_entry, std::uint32_t a_queue)
{
    constexpr long kStateReleasing = 0x70000000;
    constexpr long kStateFailed = 0x40000000;

    ReleasedDataEntry<Element51cf40>* const entry = reinterpret_cast<ReleasedDataEntry<Element51cf40>*>(a_entry);
    ReleasedCache* const cache = reinterpret_cast<ReleasedCache*>(unk40);
    // the lock word is shared between threads; only a table without readers is taken
    if (_InterlockedCompareExchange(&cache->ctrl, ReleasedCache::kWriter, 0) == 0) {
        int result = ReleasedCache::kKeep;
        if (Function51d570(entry, &entry->data) &&
            // the state is shared between threads
            _InterlockedCompareExchange(&entry->ctrl, kStateReleasing, kStateFailed) == kStateFailed) {
            result = cache->Remove(reinterpret_cast<ReleasedEntry*>(entry), reinterpret_cast<ReleasedEntry*>(&g_tombstone20b3490));
            _mm_mfence();  // full fence: writes to the table stay inside the lock
        }
        cache->ctrl = 0;
        if (result == ReleasedCache::kRemoved ||
            (result == ReleasedCache::kNotCached &&
             // the state is shared between threads
             _InterlockedCompareExchange(&entry->ctrl, kStateReleasing, kStateFailed) == kStateFailed)) {
            DestroyReleased(entry->data);
            delete entry;
            return;
        }
    }
    Function51fe80(&releaseQueues, a_entry, a_queue + 15);
}
