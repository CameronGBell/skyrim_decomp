// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x69de30 Actor::AddToFaction
// TestBit_69de30: GUESS(low)
// Adapted bodies: none
#include "Actor_69de30.h"

// Tests bit a_bit of a_flags by value.
static inline bool TestBit_69de30(std::uint32_t a_flags, std::uint32_t a_bit)
{
    return ((a_flags >> a_bit) & 1u) != 0;
}

// Adds this actor to a_faction at a_rank, updating base or extra faction changes and clearing the combatant cache flag.
void Actor::AddToFaction(TESFaction* a_faction, std::int32_t a_rank)
{
    if (TestBit_69de30(baseObject->actorData.actorBaseFlags, 5)) {
        baseObject->actorData.AddFaction(a_faction, a_rank);
    } else {
        AddChange(0x80000000u);
        ExtraFactionChanges* changes = extraList.GetFactionChanges();
        if (!changes) {
            extraList.AddFactionChanges();
            changes = extraList.GetFactionChanges();
        }
        if (changes) {
            changes->SetFactionRank(a_faction, a_rank);
        }
    }
    UpdateFactionsA(true);
    UpdateFactionsB();
    if (currentProcess && currentProcess->cachedValues) {
        currentProcess->cachedValues->flags &= ~CachedValues_69de30::kCombatantFactionBit;
    }
}
