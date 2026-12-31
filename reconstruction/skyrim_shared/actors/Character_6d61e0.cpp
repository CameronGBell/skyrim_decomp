// Source exposure: mixed (the pinned image listing and its RTTI; CrashLogger PDB names; community declarations; sibling symbol map; the sources of the included shared headers).
// Code origin: original reconstruction from the pinned image listing; names are labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x6d61e0 Actor::DispelPermanentMagic6d61e0
// Adapted bodies: none
#include "Character_6d61e0.h"

// The spell at an index of a spell list, or none past its end.
static inline SpellItem* SpellAt(const TESSpellList& a_list, std::uint32_t a_index)
{
    const TESSpellList::SpellData* spells = a_list.actorEffects;
    if (!spells || a_index >= spells->numSpells) {
        return nullptr;
    }
    return spells->spells[a_index];
}

// Ends the lasting spells of the actor's base (all but the player's start spells), of its race and of its aliases, and on request its worn enchantments and the every-actor ability.
void Actor::DispelPermanentMagic6d61e0(bool abActorBase, bool abRace, bool abEvery, bool abWornEnchantments)
{
    if (abActorBase) {
        for (std::uint32_t i = 0; SpellItem* spell = SpellAt(*static_cast<const TESActorBase*>(data.objectReference), i); ++i) {
            if (spell->IsPermanent() && (spell->GetSpellData()->flags & SpellItem::kPCStartSpell) == 0) {
                Dispel(spell, ActorHandle(), nullptr);
            }
        }
    }

    if (abRace) {
        if (TESRace* actorRace = race) {
            for (std::uint32_t i = 0; SpellItem* spell = SpellAt(*actorRace, i); ++i) {
                if (spell->IsPermanent()) {
                    Dispel(spell, ActorHandle(), nullptr);
                }
            }
        }
    }

    if (abWornEnchantments) {
        DispelWornItemEnchantments();
    }

    if (ExtraAliasInstanceArray* aliases = extraList.GetAliasInstanceArray()) {
        DispelAliasSpellVisitor visitor(this);
        aliases->ForEachAlias(visitor);
    }

    if (abEvery) {
        if (TESForm* form = BGSDefaultObjectManager::GetDefaultObject(kEveryActorAbility)) {
            SpellItem* spell = dynamic_cast<SpellItem*>(form);
            if (spell && spell->IsPermanent()) {
                Dispel(spell, ActorHandle(), nullptr);
            }
        }
    }
}
