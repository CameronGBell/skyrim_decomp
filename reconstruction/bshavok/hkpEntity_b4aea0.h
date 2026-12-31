// Source exposure: mixed (CrashLogger PDB names and layout; community declarations through the included header; a public draft of this repository; the pinned image listing).
// Code origin: original declarations; names and offsets as labelled.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpEntity, AddContactListener, contactListeners, hkpContactListener: CRASHLOGGER_PDB(59818@2026.10.24); the class and its member as in the merged hkpEntity_b4af40.h
// hkSmallArray: from hkSmallArray_b4abb0.h, labelled there
// unk000, a_listener: GUESS(low); names chosen here
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkSmallArray_b4abb0.h"

class hkpContactListener;

// An entity of the physics world, such as a rigid body; partial view up to its contact listeners.
struct hkpEntity
{
    // Registers a listener that is told about the contacts of this entity.
    void AddContactListener(hkpContactListener* a_listener);  // compared: 0xb4aea0

    std::uint8_t                      unk000[0x290];     // 000
    hkSmallArray<hkpContactListener*> contactListeners;  // 290
};
static_assert(offsetof(hkpEntity, contactListeners) == 0x290, "hkpEntity::contactListeners offset");
