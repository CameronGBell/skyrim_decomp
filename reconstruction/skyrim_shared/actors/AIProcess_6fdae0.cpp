// Source exposure: mixed (community headers, CrashLogger PDB names, the Fallout 4, Fallout 3, New Vegas and private Fallout 4 siblings through the included headers, the pinned image listing).
// Code origin: the walk over the leveled spells is written from the pinned image listing; the spell filters and the list cleanup are adapted from the cited sibling bodies.
// SPDX-License-Identifier: CC0-1.0
// 0x6fdae0 AIProcess::GetLeveledSpells
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: the checks of a spell's type follow the first file below, as in Actor_6d4650.cpp; the cleanup of the collected list follows the second, as in skyrim_shared/magic/TESLevSpell_272cb0.cpp (CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140e110f0.cpp:226
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/teslevspell.cpp:303
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140e44500.cpp:98 resembles AIProcess::GetLeveledSpells (found after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// AIProcess::GetLeveledSpells: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0) SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0); the name and the checks from the first, the cleanup from the second
#include "AIProcess_6fdae0.h"

// Cache the actor's leveled spells, skipping abilities and optionally diseases.
BSSimpleList<SpellItem*>* AIProcess::GetLeveledSpells(Actor* a_actor, bool a_includeDiseases)
{
    if (!high || !a_actor || !a_actor->GetActorBase()) {
        return nullptr;
    }

    if (!high->leveledSpellList) {
        for (std::uint32_t index = 0; ; ++index) {
            const auto* data = a_actor->GetActorBase()->spells.actorEffects;
            TESLevSpell* source = data && index < data->numlevSpells ? data->levSpells[index] : nullptr;
            if (!source) {
                break;
            }

            auto* selected = source->Function272cb0(a_actor);
            if (selected) {
                // The type of the list allows a first node without an item, for a list that is empty.
                auto* node = selected;
                while (node && !node->IsEmpty()) {
                    SpellItem* spell = node->m_item;
                    if (spell && spell->GetSpellType() != MagicSystem::SpellType::kAbility &&
                        (spell->GetSpellType() != MagicSystem::SpellType::kDisease || a_includeDiseases)) {
                        if (!high->leveledSpellList) {
                            high->leveledSpellList = new BSSimpleList<SpellItem*>(nullptr);
                        }
                        high->leveledSpellList->AddHead(spell);
                    }
                    node = node->m_pkNext;
                }
                // NOTE: original clears the list before deleting its head even though the destructor also calls RemoveAll.
                selected->RemoveAll(nullptr, nullptr);
                delete selected;
            }
        }
    }
    return high->leveledSpellList;
}
