// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x7556a0 PlayerCharacter::Function7556a0
// Adapted bodies: none
#include "PlayerCharacter_7556a0.h"

// Locks the global handle list for writing and calls AIProcess::Function6E8240 on each resolved actor.
void PlayerCharacter::Function7556a0()
{
    BSWriteLockGuard guard(g_singleton7556a0->lock);
    HandleArray7556a0* list = g_singleton7556a0->listHolder.GetArray();
    if (list) {
        std::uint32_t prevSize = list->size;
        for (std::uint32_t i = 0; i < list->size; ++i) {
            auto* entries = list->data;
            const ActorHandleSmartPointer7556a0 actor(entries[i]);
            Actor* const actorPtr = actor.get();
            if (actorPtr && actorPtr->currentProcess) {
                actorPtr->currentProcess->Function6E8240(actorPtr, true);
                if (prevSize > list->size) {
                    prevSize = list->size;
                    i = (i != 0) ? (i - 1) : 0;
                }
            }
        }
    }
}