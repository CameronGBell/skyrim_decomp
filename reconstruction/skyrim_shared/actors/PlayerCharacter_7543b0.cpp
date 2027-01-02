// Source exposure: mixed (the public Fallout 4 sibling decompilation, and through it a name of the Fallout 4 symbol file; the pinned image listing; the sources of the included headers).
// Code origin: adapted from the cited sibling body, checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140eb0000_0_o2.cpp:268 (PlayerCharacter::SetPlayerStartSpells)
// 0x7543b0 PlayerCharacter::SetPlayerStartSpells
// Adapted bodies: PlayerCharacter::SetPlayerStartSpells, from that sibling body (CC0-1.0)
#include "PlayerCharacter_7543b0.h"

// Forgets the known magic effects, takes the old start spells away, then offers every loaded spell to the player. As a
// guess, the function called for each spell gives the player the start spells that the player is skilled enough for.
void PlayerCharacter::SetPlayerStartSpells()
{
    TESActorBase* base = GetActorBase();
    if (!base) {
        return;
    }

    EffectSettingCollection::ClearKnownEffects();

    std::uint32_t index = 0;
    while (index < base->spells.QSpellCount()) {
        SpellItem* spell = base->spells.GetSpellItem(index);
        if (spell->GetData1()->flags & SpellItem::kPCStartSpell) {
            base->spells.RemoveSpell(spell, false);  // the last spell moves to this index
        } else {
            ++index;
        }
    }

    auto addStartSpell = [](SpellItem* a_spell) { return a_spell->AddPlayerStartSpell(); };
    ForEachSpell(*g_dataHandler219ded8, addStartSpell);
}
