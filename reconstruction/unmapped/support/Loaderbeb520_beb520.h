// Source exposure: mixed (the pinned image listing; community names through the included headers).
// Code origin: original, from the pinned image listing; the form follows the unit named under Adapted bodies in the source file.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: FindLoaded repeats REntryCache::Find of the merged bssystem/EntryDBBase_20bd20.h, with a test of the load state.
// Loaderbeb520: GUESS(low) STANDIN
// FindLoaded, a_cache, Cache, EntryT, backoff, current, searched, expected, slot, entry, state, Find, a_name, a_handle, unk000, database, found, old: GUESS(low)
// BSResource, ID, Entry, EntryDBBase, cache, Traitsbc70d0, REntryCache, SpinBackoff, EntryHandle51a180, Databasebe24f0, Functionbc8780, Entrybc8780: from the included headers, labelled there
#pragma once

#include "../../bssystem/EntryDBBase_20bd20.h"
#include "FreeFunction_be24f0.h"

#include <cstddef>
#include <cstdint>

// Finds an entry whose loading has ended, well or badly, and takes a reference to it. The merged REntryCache::Find takes an entry in any state.
template <class Traits>
inline BSResource::Entry<Traits>* FindLoaded(BSResource::REntryCache<Traits>& a_cache, const BSResource::ID& a_name)
{
    using Cache = BSResource::REntryCache<Traits>;
    using EntryT = BSResource::Entry<Traits>;
    BSResource::SpinBackoff backoff;
    EntryT*                 found = nullptr;
    long                    current = a_cache.ctrl;
    bool                    searched = false;
    while (!searched) {
        current &= Cache::kReaderMask;
        const long expected = current;
        // Interlocked update: the lock word is shared between threads; a writer's sign bit makes it fail.
        current = _InterlockedCompareExchange(&a_cache.ctrl, expected + 1, expected);
        if (current == expected) {
            EntryT** slot = a_cache.FindSlot(a_name, Cache::Tombstone());
            if (slot) {
                EntryT* entry = *slot;
                if (entry && entry != Cache::Tombstone() && entry->name == a_name) {
                    const std::uint32_t state = static_cast<std::uint32_t>(entry->ctrl) & EntryT::kStateMask;
                    if (state == EntryT::kStateLoaded || state == EntryT::kStateFailed) {
                        // Interlocked update: the reference count is shared between threads.
                        _InterlockedIncrement(&entry->ctrl);
                        ++a_cache.hits;
                        found = entry;
                    }
                }
            }
            a_cache.UnlockForRead();
            searched = true;
        } else {
            backoff.Pause();
        }
    }
    return found;
}

// The owner of the database. Partial view; the merged bssystem/EntryDB_246390.h has the database at the same place in EntryDB,
// but its partial views cannot be used together with those of the header included here.
class Loaderbeb520
{
public:
    // Finds an entry whose loading has ended; false when there is none.
    bool Find(const BSResource::ID& a_name, EntryHandle51a180<Databasebe24f0>& a_handle);  // compared: 0xbeb520

    std::uint8_t                          unk000[0xD0];  // 000
    BSResource::EntryDBBase<Traitsbc70d0> database;      // 0D0
};
static_assert(offsetof(Loaderbeb520, database) + offsetof(BSResource::EntryDBBase<Traitsbc70d0>, cache) == 0x110, "Loaderbeb520::database offset");
