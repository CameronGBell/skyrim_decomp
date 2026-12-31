// Source exposure: mixed (community declarations; CrashLogger PDB names and layouts; the pinned image listing; through bscore/BSString.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x951d30 MagicItemData::GetFilterFlag
// CI hash: 0x951d30 ?GetFilterFlag@MagicItemData@@UEAAIXZ
// Adapted bodies: none
#include "MagicItemData_951d30.h"

// Sorts the entry under its school, powers, shouts or active effects, and under favorites when the player marked it.
std::uint32_t MagicItemData::GetFilterFlag()
{
    std::uint32_t flags = kFilterNone;
    const FormType formType = baseForm->formType;
    if (formType == FormType::Spell) {
        MagicItem* spell = static_cast<MagicItem*>(baseForm);
        if (spell->GetSpellType() == MagicSystem::SpellType::kPower || spell->GetSpellType() == MagicSystem::SpellType::kLesserPower) {
            flags = kFilterPower;
        } else {
            const MagicSystem::SpellType spellType = spell->GetSpellType();
            if (spellType != MagicSystem::SpellType::kDisease && spellType != MagicSystem::SpellType::kAbility && spellType != MagicSystem::SpellType::kAddiction) {
                flags = GetSchoolFilterFlag(spell->GetAssociatedSkill());
            }
        }
    } else if (formType == FormType::Shout) {
        flags = kFilterShout;
    } else if (formType == FormType::MagicEffect) {
        flags = kFilterActiveEffect;
    }
    if (g_magicFavorites3223e50->Function951230(baseForm)) {
        flags |= kFilterFavorite;
    }
    return flags;
}
