// Source exposure: mixed (community declarations; the public Fallout 4 sibling; CrashLogger PDB names; 2013 map names; the pinned image listing; the sources of the included headers).
// Code origin: reconstructed from the pinned image listing with adapted bodies as listed under Adapted bodies.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: Actor::RemoveSpell follows the sibling function cited below (CC0-1.0); the inline bodies it uses are listed in Actor_6d3f70.h.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140e10000_0_o2.cpp:919 (Actor::RemoveSpell; CC0-1.0)
// Actor::RemoveSpell: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// removed, index, cure: GUESS(low)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x6d3f70 Actor::RemoveSpell
// CI hash: 0x6d3f70 ?RemoveSpell@Actor@@QEAA_NPEAVSpellItem@@@Z
#include "Actor_6d3f70.h"

// Takes away a spell the actor was given: ends its lasting effects and clears its use as a power and in the selected slots.
bool Actor::RemoveSpell(SpellItem* a_spell)
{
    bool removed = false;
    if (a_spell) {
        if (a_spell->IsPermanent()) {
            removed = Dispel(a_spell, ActorHandle(g_invalidHandle219e55c), nullptr);
            if (a_spell->GetSpellType() == MagicSystem::SpellType::kDisease) {
                BGSCureEvent cure(a_spell);
                BGSStoryEventManager::GetSingleton()->AddEvent(cure);
            }
        }
        const std::uint32_t index = FindItem(addedSpells, a_spell);
        if (index < addedSpells.size()) {
            if (combatController) {
                combatController->SetInventoryDirty(true);
            }
            if (a_spell->GetSpellType() == MagicSystem::SpellType::kPower) {
                RemoveCastPower(a_spell);
            }
            DeselectSpell(a_spell);
            RemoveFast(addedSpells, index, 1);
            removed = true;
        }
    }
    return removed;
}
