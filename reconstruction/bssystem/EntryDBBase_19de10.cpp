// Source exposure: mixed (the executable's run-time type information; community headers; the pinned image listing; the sibling parts of the included NiPointer.h are used for its destructor).
// Code origin: original reconstruction from the pinned image listing; the databases' classes are those of reconstruction/bssystem/EntryDB_246390.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x19de10 BSResource::EntryDBBase<BSModelDB>::ReleaseEntry
// CI hash: 0x19de10 ?ReleaseEntry@?$EntryDBBase@U?$EntryDBTraits@UDBTraits@BSModelDB@@V?$EntryDB@UDBTraits@BSModelDB@@@BSResource@@@BSResource@@@BSResource@@QEAAXPEAV?$Entry@V?$NiPointer@VNiNode@@@@UCArgs@?$EntryDBTraits@UDBTraits@BSModelDB@@V?$EntryDB@UDBTraits@BSModelDB@@@BSResource@@@BSResource@@@2@I@Z
// Adapted bodies: none.
// cache, entry, result, mask, index, remaining, held, previous, expected, desired, ModelBase: GUESS(low)
#include "EntryDBBase_19de10.h"

using ModelBase = BSResource::EntryDBBase<BSResource::EntryDBTraits<BSModelDB::DBTraits, BSResource::EntryDB<BSModelDB::DBTraits>>>;

// Releases an entry if it can take the table as its only holder, the entry's data may be released and the entry has
// failed: it is taken out of the table when it is found there, then its data is released and it is deleted. In every
// other case the entry goes to the release queue picked by a_queue plus one.
template <>
void ModelBase::ReleaseEntry(EntryType* a_entry, std::uint32_t a_queue)
{
    constexpr long kStateReleasing = 0x70000000;
    constexpr long kStateFailed = 0x40000000;

    ReleasedEntry* const entry = reinterpret_cast<ReleasedEntry*>(a_entry);
    ReleasedCache* const cache = reinterpret_cast<ReleasedCache*>(unk40);
    // the lock word is shared between threads; only a table without readers is taken
    if (_InterlockedCompareExchange(&cache->ctrl, ReleasedCache::kWriter, 0) == 0) {
        int result = ReleasedCache::kKeep;
        if (Functionfc8ac0(entry, reinterpret_cast<NodeFc8ac0* const*>(&entry->data)) &&
            // the state is shared between threads
            _InterlockedCompareExchange(&entry->ctrl, kStateReleasing, kStateFailed) == kStateFailed) {
            result = cache->Remove(entry, reinterpret_cast<ReleasedEntry*>(&g_tombstone2077698));
            _mm_mfence();  // full fence: writes to the table stay inside the lock
        }
        cache->ctrl = 0;
        if (result == ReleasedCache::kRemoved ||
            (result == ReleasedCache::kNotCached && Functionfc8ac0(entry, reinterpret_cast<NodeFc8ac0* const*>(&entry->data)) &&
             // the state is shared between threads
             _InterlockedCompareExchange(&entry->ctrl, kStateReleasing, kStateFailed) == kStateFailed)) {
            Functionfc8a90(reinterpret_cast<RefCountedHandle*>(&entry->data));
            delete entry;
            return;
        }
    }
    Function19d710(&releaseQueues, a_entry, a_queue + 1);
}
