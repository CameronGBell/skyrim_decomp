// Source exposure: mixed (CrashLogger PDB names; a public draft of this repository; the pinned image listing).
// Code origin: follows the draft of this function in drafts/sse-steam-1-7-104/b4aea0.cpp of this repository, on the merged small array.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xb4aea0 hkpEntity::AddContactListener
// Adapted bodies: AddContactListener, from that draft (CC0-1.0); it was not adapted from another repository
// freeSlot: GUESS(low); the name of the draft
#include "hkpEntity_b4aea0.h"

// A removed listener leaves an empty slot behind, which is used again before the array grows.
void hkpEntity::AddContactListener(hkpContactListener* a_listener)
{
    const std::int32_t freeSlot = contactListeners.IndexOf(nullptr);
    if (freeSlot < 0) {
        contactListeners.PushBack(a_listener);
    } else {
        contactListeners._data[freeSlot] = a_listener;
    }
}
