// Source exposure: mixed (the pinned image listing; run-time type information; sibling sources; community headers; the sources of the included headers).
// Code origin: adapted from the cited sibling bodies, corrected to the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x2729b0 TESLevSpell::GetLeveledSpells
// Adapted bodies: TESLevSpell::GetLeveledSpells from momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/teslevspell.cpp:196 and momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140310000_e_o2.cpp:247 (CC0-1.0)
#include "TESLevSpell_2729b0.h"

// Collects the spells this list gives for the level: one from each line when all lines count, else the one that is picked. The caller owns the result.
BSSimpleList<SpellItem*>* TESLevSpell::GetLeveledSpells(std::int32_t a_school, std::uint16_t a_level)
{
    BSSimpleList<SpellItem*>* result = nullptr;
    if (GetUseAll()) {
        LEVELED_OBJECT* const objects = entries.data;
        if (objects) {
            for (std::uint8_t index = 0; index < numEntries; ++index) {
                const LEVELED_OBJECT& object = objects[index];
                if (!result) {
                    result = new BSSimpleList<SpellItem*>;
                }
                SpellItem* spell = dynamic_cast<SpellItem*>(object.form);
                if (spell) {
                    result->AddHead(spell);
                } else {
                    TESLevSpell* const nested = dynamic_cast<TESLevSpell*>(object.form);
                    if (nested) {
                        spell = nested->GetLeveledSpell(a_school, a_level);
                        if (spell) {
                            result->AddHead(spell);
                        }
                    }
                }
            }
        }
    } else {
        SpellItem* const spell = GetLeveledSpell(a_school, a_level);
        if (spell) {
            result = new BSSimpleList<SpellItem*>;
            result->AddHead(spell);
        }
    }
    return result;
}
