// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x6d6c50 Actor::sub_140632180
// Adapted bodies: none
#include "Actor_6d6c50.h"

// Adds ability-type spells directly to the actor, or casts other magic items immediately on self.
void Actor::sub_140632180(MagicItem* a_spell)
{
    if (!a_spell) {
        return;
    }
    const std::uint32_t spellType = a_spell->GetSpellType();
    if (spellType == 1 || spellType == 4 || spellType == 10) {
        AddSpell(a_spell);
        return;
    }
    GetMagicCaster(3)->CastSpellImmediate(a_spell, false, this, 1.0f, false, 0.0f, nullptr);
}
