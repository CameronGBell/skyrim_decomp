// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xccfe00 BSAudioManager::NewMessage
// Adapted bodies: none
#include "BSAudioManager_ccfe00.h"

// Takes a free sound message; when a source is given its fields are copied into the message.
BSSoundMessage* BSAudioManager::NewMessage(const BSSoundMessage* a_source)
{
    AutoMemContext context(0x2B);
    BSSpinLockGuard guard(g_audioLock3273958);
    BSSoundMessage* const entry = freeMessages->Pop();
    if (a_source) {
        entry->message = a_source->message;
        entry->id = a_source->id;
        entry->iData = a_source->iData;
        entry->pData = a_source->pData;
        entry->SetSPData(a_source->spData);
        entry->vector3[0] = a_source->vector3[0];
        entry->vector3[1] = a_source->vector3[1];
        entry->vector3[2] = a_source->vector3[2];
    }
    return entry;
}
