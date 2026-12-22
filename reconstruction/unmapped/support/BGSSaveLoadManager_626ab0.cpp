// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x626ab0 BGSSaveLoadManager::ProcessEvent
// Adapted bodies: none.
#include "BGSSaveLoadManager_626ab0.h"

#include <intrin.h>

// Reset save data and available slots on completion or flag a pending operation.
unsigned BGSSaveLoadManager::ProcessEvent(const SaveLoadEvent* event, void*)
{
    if (event->kind != 0) {
        if (event->kind == 2) {
// Publish the pending event across threads.
            _InterlockedExchange(&pending, 1);
            ready = false;
        }
    } else {
        resetRequest();
        queue.clear();

        SaveLoadKey reset{~0u, 0};
        if (SaveLoadLess(low, reset))
            SaveLoadAssign(low, reset);
        if (SaveLoadLess(reset, high))
            SaveLoadAssign(high, reset);

// NOTE: Only the id and flags are meaningful in the settings copy. The trailing padding is unspecified.
        SaveLoadSettingKey key{high.id, static_cast<unsigned char>(high.flags & 1)};
        SaveLoadGetSettings()->key = key;

        if (slots) {
            SaveLoadSlot* slot = slots;
            unsigned remaining = capacity;
            while (remaining--) {
                if (slot->link) {
                    SaveLoadRemove(slot, &slot->name);
                    slot->link = nullptr;
                    SaveLoadRelease(&slot->name);
                }
                ++slot;
            }
        } else {
            capacity = 0;
        }
        freeCount = capacity;
        nextFree = capacity;
// Clear pending work atomically before marking the manager ready.
        _InterlockedExchange(&pending, 0);
        ready = true;
    }
    return 0;
}
