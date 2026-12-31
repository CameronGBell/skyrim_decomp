// Source exposure: mixed (sibling sources; the pinned image listing; run-time type information, FO4 PDB hints, CrashLogger PDB names and community headers, and names from the private FO4 sibling and a sibling symbol map through the included headers).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140e110f0.cpp:200
// 0x6d4650 Actor::FindASpellToUse
// Adapted bodies: Actor::FindASpellToUse and SpellAddable follow the cited functions of momusdigital/f4_decomp@ac7151ed (CC0-1.0)
// SpellAddable, apItem, context, bestReason, baseCount, raceCount, spell, node: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// collected, reason, kGameEffects: GUESS(low); collectedA, ereason and MC_GAME_EFFECTS in the cited sibling file, the last with another number
#include "Actor_6d4650.h"

// Tells whether a spell is of the kind the package asks for.
inline bool SpellAddable(SpellItem* apItem, PACKAGE_OBJECT_TYPE aeSpellType)
{
    return aeSpellType == PACKAGE_OBJECT_TYPE::kSpell ||
           (aeSpellType == PACKAGE_OBJECT_TYPE::kSpellRanged && apItem->GetDelivery() == MagicSystem::Delivery::kAimed) ||
           (aeSpellType == PACKAGE_OBJECT_TYPE::kSpellSelf && apItem->GetDelivery() == MagicSystem::Delivery::kSelf) ||
           (aeSpellType == PACKAGE_OBJECT_TYPE::kSpellTouch && apItem->GetDelivery() == MagicSystem::Delivery::kTouch);
}

// Picks one of the spells the actor can cast at the moment, by chance, and gives it to the process as the spell of its package. The base
// object, the race and the leveled spells are searched. When asked, it also tells the lowest reason met on the way.
// NOTE: original: an entry that is passed over counts again with the reason left by the check before it, which is kOK at the start.
void Actor::FindASpellToUse(PACKAGE_OBJECT_TYPE aeSpellType, bool abDualCast, MagicSystem::CannotCastReason* apReason)
{
    constexpr std::uint32_t kGameEffects = 0x5F;

    AutoMemContext                context(kGameEffects);
    BSScrapArray<SpellItem*>      collected(32);
    MagicSystem::CannotCastReason reason = MagicSystem::CannotCastReason::kOK;
    MagicSystem::CannotCastReason bestReason = MagicSystem::CannotCastReason::kItemCharge;

    const std::uint32_t baseCount = GetActorBase()->spells.QSpellCount();
    for (std::uint32_t i = 0; i < baseCount; ++i) {
        SpellItem* spell = GetActorBase()->spells.GetSpellItem(i);
        if (spell && spell->GetSpellType() != MagicSystem::SpellType::kAbility &&
            spell->GetSpellType() != MagicSystem::SpellType::kDisease && SpellAddable(spell, aeSpellType) &&
            CheckCast(spell, abDualCast, &reason)) {
            collected.Add(spell);
        }
        if (reason < bestReason) {
            bestReason = reason;
        }
    }

    if (race) {
        const std::uint32_t raceCount = race->spells.QSpellCount();
        for (std::uint32_t i = 0; i < raceCount; ++i) {
            SpellItem* spell = race->spells.GetSpellItem(i);
            if (spell && spell->GetSpellType() != MagicSystem::SpellType::kAbility &&
                spell->GetSpellType() != MagicSystem::SpellType::kDisease && SpellAddable(spell, aeSpellType) &&
                CheckCast(spell, abDualCast, &reason)) {
                collected.Add(spell);
            }
            if (reason < bestReason) {
                bestReason = reason;
            }
        }
    }

    for (BSSimpleList<SpellItem*>* node = GetCurrentProcess()->GetLeveledSpells(this, false); node && !node->IsEmpty(); node = node->m_pkNext) {
        SpellItem* spell = node->m_item;
        if (spell && SpellAddable(spell, aeSpellType) && CheckCast(spell, abDualCast, &reason)) {
            collected.Add(spell);
        }
        if (reason < bestReason) {
            bestReason = reason;
        }
    }

    if (apReason) {
        *apReason = bestReason;
    }
    if (collected.size()) {
        GetCurrentProcess()->SetCurrentPackageSpell(collected[BSRandom::UnsignedInt(0, collected.size())]);
    }
}
