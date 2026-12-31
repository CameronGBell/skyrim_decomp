// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// Targets: sse-steam-1-7-104:0x14ccc00
// 0x14ccc00 Function14ccc00
#include "FreeFunction_14ccc00.h"

#include <cstring>
#include <intrin.h>

// Removes the entry matching a_key from the scatter table, releasing its reference-counted value and compacting the chain.
bool Function14ccc00(ScatterTable_14ccc00* a_self, const std::uint32_t& a_key)
{
    std::uint32_t hash;
    HashKey_ce2570(hash, a_key);

    bool                 removed = false;
    Entry_14ccc00* const entries = a_self->entries28;
    if (entries) {
        Entry_14ccc00* entry = &entries[hash & (a_self->capacity0C - 1u)];
        if (entry->next10) {
            Entry_14ccc00* prev = nullptr;
            do {
                if (entry->key00 != a_key) {
                    prev = entry;
                    entry = entry->next10;
                } else {
                    removed = true;
                    Entry_14ccc00*& nextSlot = entry->next10;
                    if (nextSlot == a_self->sentinel18) {
                        if (prev) {
                            prev->next10 = a_self->sentinel18;
                        }
                        Item_14ccc00* const obj = entry->value08.ptr00;
                        nextSlot = nullptr;
                        if (obj) {
                            // Atomically decrement the intrusive reference count and destroy on the final release.
                            if (_InterlockedDecrement(&obj->refCount00) == 0) {
                                delete obj;
                            }
                        }
                    } else {
                        Entry_14ccc00* const next = nextSlot;
                        Item_14ccc00* const  obj = entry->value08.ptr00;
                        nextSlot = nullptr;
                        if (obj) {
                            // Atomically decrement the intrusive reference count and destroy on the final release.
                            if (_InterlockedDecrement(&obj->refCount00) == 0) {
                                delete obj;
                            }
                        }
                        memcpy_s(entry, sizeof(Entry_14ccc00), next, sizeof(Entry_14ccc00));
                        next->next10 = nullptr;
                    }
                    ++a_self->freeCount10;
                }
            } while (!removed && entry != a_self->sentinel18);
        }
    }

    return removed;
}
