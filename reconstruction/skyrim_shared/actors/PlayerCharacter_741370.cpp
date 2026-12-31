// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x741370 PlayerCharacter::Function741370
// Adapted bodies: none
#include "PlayerCharacter_741370.h"

// Starts or clears the player's sleep/wait timer and dispatches the sleep-wait event when active.
void PlayerCharacter::Function741370(std::int32_t a_hours)
{
    if (g_unk20bc790 != 0) {
        g_saveLoadManager3223e60->Function623160();
    }

    g_unk3244c85 = false;

    std::int32_t seconds = a_hours * 3600;
    seconds = (seconds < 0) ? 0 : seconds;
    waitSeconds = seconds;
    playerFlags.sleeping = (seconds != 0);

    BSPointerHandle<TESObjectREFR> handle;
    BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<TESObjectREFR>> ref(*currentProcess->Function725300(handle));
    if (ref) {
        ExtraData741370* const extra = ref->unk40;
        if (extra && extra->unkE8) {
            Function6d6c50(extra->unkE8, this, extra);
        }
    }

    const float startTime = g_calendar21a05d0->Function646020();
    if (playerFlags.sleeping) {
        const float endTime = static_cast<float>(a_hours) * g_waitScale186a100 + startTime;
        ScriptEventSourceHolder* const holder = GetScriptEventSourceHolder();
        const WaitEvent741370 event{ startTime, endTime };
        holder->waitSource.Function76dfb0(event);
    }
}
