// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x8f2830 Actor::GetAttackChance
// TestBit_8f2830: GUESS(low)
// Adapted bodies: none
#include "Actor_8f2830.h"

// Tests bit a_bit of a_flags by value.
static inline bool TestBit_8f2830(std::uint32_t a_flags, std::uint32_t a_bit)
{
    return ((a_flags >> a_bit) & 1u) != 0;
}

// Scales an attack's base chance using combat-style multipliers based on target state and blocking.
float Actor::GetAttackChance(const Actor* a_target, const AttackData* a_attack) const
{
    float chance = a_attack->attackChance;
    if (a_target->Function86aa30()) {
        CombatStyle_8f2830* style = GetCombatStyle();
        if (TestBit_8f2830(a_attack->flags, 2)) {
            chance *= style->powerAttackMult;
        } else {
            chance *= style->normalAttackMult;
        }
    } else if (TestBit_8f2830(a_attack->flags, 2) && a_target->IsBlocking() &&
               a_target->Function867ca0(this, &a_target->position, &position, nullptr, 1.0f, nullptr, false)) {
        chance *= GetCombatStyle()->bashMult;
    }
    return chance;
}
