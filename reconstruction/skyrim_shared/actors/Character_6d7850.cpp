// Source exposure: mixed (the pinned image listing; the pinned image's run-time type information and setting names; community declarations; names in merged units of this repository; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x6d7850 Character::Function6d7850
// Adapted bodies: none
// context, now, delta, i, entryContext, previous, entry, expired, absorbTimer, changes: GUESS(low); local names (and sources, searching, caster, source in the header helper)
#include "Character_6d7850.h"

// Advances the character: works out the step from the clock when none is given, updates the process,
// the casters and the magic effects, regenerates health, stamina and magicka while alive, counts down the
// timed entries and drops the expired ones, and updates the absorb timer and the inventory.
void Character::Function6d7850(float a_delta)
{
    if (IsRecordFlag21Set()) {
        return;
    }
    const AutoMemContext context(kMemoryContextActorUpdate);
    const float          now = g_processLists219e570->GetSystemTimeClock();
    float                delta = a_delta;
    if (delta == 0.0f) {
        delta = now - lastUpdate;
        if (this == g_actor31df300) {
            delta *= g_vats31a5720->PlayerTimeScale8082d0();
        }
        if (lastUpdate > now || lastUpdate < 0.0f) {
            lastUpdate = now;
            delta = 0.0f;
            if (now > 0.0f && now < kStartupCatchUpSeconds) {
                lastUpdate = 0.0f;
                delta = now;
            }
        }
    }
    Function6cf240(delta);
    if (GetProcessLevel() == kProcessLevelHigh || GetProcessLevel() == kProcessLevelMiddleHigh) {
        if (currentProcess != nullptr && currentProcess->Function700020() != 0) {
            Function6d8eb0(delta);
        }
        for (std::uint32_t i = 0; i < 4; ++i) {
            if (magicCasters[i]) {
                magicCasters[i]->Update(delta);
            }
        }
    }
    MagicTarget::Function5d2080(delta);
    if (!IsDead(true) && currentProcess) {
        RestoreHealth(delta);
        RestoreStamina(delta);
        if ((this != g_actor31df300 && g_regenNPCMagickaDuringCastSetting20a9708.data.b) || !GetCastingSources()) {
            RestoreMagicka(delta);
        }
        if (currentProcess && currentProcess->GetVoiceRecoveryTime() != 0.0f) {
            Function6c47a0(delta);
        }
    }
    {
        const AutoMemContext entryContext(kMemoryContextActorUpdate);
        TimedEntry*          previous = nullptr;
        TimedEntry*          entry = timedEntries;
        while (entry) {
            if (entry->timer < 0.0f) {
                TimedEntry* const expired = entry;
                entry = entry->next;
                if (previous) {
                    previous->next = entry;
                } else {
                    timedEntries = entry;
                }
                delete expired;
            } else {
                entry->timer -= delta;
                previous = entry;
                entry = entry->next;
            }
        }
    }
    lastUpdate = now;
    if (currentProcess) {
        const float absorbTimer = currentProcess->GetAbsorbTimer();
        if (absorbTimer > 0.0f) {
            currentProcess->SetAbsorbTimer(absorbTimer - delta);
        }
    }
    InventoryChanges* const changes = MakeInventoryChanges();
    if (changes) {
        changes->Function23e450();
        // NOTE: original works out the container's item weight here and does not use it.
        GetContainer()->GetItemWeight();
    }
}
