// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x3f6530 BGSAcousticSpaceListener::Entries_Clear
// Adapted bodies: none
#include "BGSAcousticSpaceListener_3f6530.h"

// Drops every queued acoustic space: each live entry's handle is looked up, the space the
// reference points at is deactivated, and the table is reset to empty. The caller's flag is
// part of the signature but is not read here.
void BGSAcousticSpaceListener::Entries_Clear(bool)
{
    if (removalQueue.entries) {
        ObjectRefHandleSet::entry_type* entry = removalQueue.entries;
        for (std::uint32_t left = removalQueue.capacity; left--; ++entry) {
            if (entry->next) {
                {
                    const ObjectRefHandle handle = entry->key;
                    BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<TESObjectREFR>> ref(handle);
                    if (ref) {
                        BGSAcousticSpace::Deactivate(static_cast<BGSAcousticSpace*>(ref->objectReference));
                    }
                }
                entry->next = nullptr;
            }
        }
    } else {
        removalQueue.capacity = 0;
    }
    removalQueue.freeCount = removalQueue.capacity;
    removalQueue.lastFree = removalQueue.capacity;
}
