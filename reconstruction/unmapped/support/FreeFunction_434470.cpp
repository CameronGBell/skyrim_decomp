// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// Source exposure: mixed (the pinned image listing; Win32 Sleep declaration via unmapped/support/FreeFunction_42c8e0.h).
// Code origin: original reconstruction from the pinned image listing; Sleep declaration from included unmapped/support/FreeFunction_42c8e0.h.
// SPDX-License-Identifier: CC0-1.0
// 0x434470 ReleaseQueue_434470::Flush
// Adapted bodies: bucket unlink loop follows unmapped/support/Manager11773d0_11773d0.cpp (CC0-1.0); OwnerHandle_434470::~OwnerHandle_434470 in FreeFunction_434470.h.
#include "FreeFunction_434470.h"

#include "FreeFunction_42c8e0.h"

// Flushes one alternating release queue list, unlinking and destroying releasable entries or deferring busy ones.
void ReleaseQueue_434470::Flush(Manager_434470** a_managerPtr)
{
    long index;
    do {
        index = flushIndex30;
    } while (_InterlockedCompareExchange(&flushIndex30, (index - 1) & 1, index) != index);  // atomically flip active queue index

    EntryList_434470& list = lists00[static_cast<std::uint32_t>(index)];
    Entry_434470* entry = nullptr;

    for (;;) {
        while (_InterlockedCompareExchange(&list.lock00, 1, 0) != 0) {  // acquire list spin-lock
            Sleep(0);
        }
        _mm_mfence();  // memory barrier after acquiring list lock

        bool popped;
        Entry_434470* const head = list.head08;
        if (head != nullptr) {
            list.head08 = head->next18;
            entry = head;
            popped = true;
            head->next18 = nullptr;
            if (list.head08 == nullptr) {
                list.tail10 = &list.head08;
            }
        } else {
            popped = false;
        }
        list.lock00 = 0;
        _mm_mfence();  // memory barrier after releasing list lock

        if (!popped) {
            return;
        }

        Manager_434470* const manager = *a_managerPtr;
        if (_InterlockedCompareExchange(&manager->lock5C, static_cast<long>(0x80000000u), 0) == 0) {  // acquire table exclusive lock
            std::int32_t status = 2;
            if (CheckEntry_434470(entry, &entry->payload28)) {
                if (_InterlockedCompareExchange(&entry->state0C, 0x70000000, 0x40000000) == 0x40000000) {  // transition entry to retired state
                    status = 3;
                    const std::uint32_t  cap = manager->capacity48;
                    Entry_434470** const buckets = manager->buckets40;
                    const std::uint32_t  mask = cap - 1u;
                    std::uint32_t        slot = entry->hash00 & mask;
                    std::uint32_t        remaining = cap;
                    do {
                        if (buckets[slot] == entry) {
                            buckets[slot] = &g_tombstone_434470;
                            ++manager->tombstoneCount4C;
                            --manager->entryCount50;
                            status = 0;
                            break;
                        }
                        slot = (slot * 5u + 1u) & mask;
                    } while (--remaining != 0u);
                    _mm_mfence();  // publish table unlink before unlock
                }
            }

            manager->lock5C = 0;

            if (status == 0 ||
                (status == 3 && CheckEntry_434470(entry, &entry->payload28) &&
                    _InterlockedCompareExchange(&entry->state0C, 0x70000000, 0x40000000) == 0x40000000)) {  // retry retirement if entry was absent
                ClearPayload_434470(&entry->payload28);
                delete entry;
                continue;
            }
        }

        manager->queue128.Push(entry, static_cast<std::uint32_t>(index) + 1u);
    }
}
