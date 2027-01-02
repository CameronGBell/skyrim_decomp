// Source exposure: mixed (the public Fallout 4 sibling decompilation; the pinned image listing; community declarations; the executable's run-time type information).
// Code origin: adapted from the cited sibling body, corrected to the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140160000_7_o2.cpp:128 (TESSpellList::RemoveSpell)
// BaseFormComponent, TESForm, FormType: from skyrim_shared/forms/TESForm.h, labelled there
// TESSpellList, SpellItem, TESLevSpell, TESShout: EXE_RTTI STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); SpellItem, TESLevSpell and TESShout are partial views without their other bases and members
// ~TESSpellList, InitializeDataComponent, ClearDataComponent, CopyComponent, a_rhs, SpellData, actorEffects, spells, levSpells, shouts, numSpells, numlevSpells, numShouts, a_spell, a_levSpell, a_shout: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESSpellList::RemoveSpell: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// kLeveledSpell, a_form, a_keepOrder, i, j: GUESS(low); the number is the one of FormType::LeveledSpell in CommonLibSSE-NG
#pragma once

#include <cstddef>
#include <cstdint>

#include "skyrim_shared/forms/TESForm.h"

class SpellItem : public TESForm
{
};

class TESLevSpell : public TESForm
{
};

class TESShout : public TESForm
{
};

// The form type of a leveled spell, which the shared header has no name for.
constexpr FormType kLeveledSpell = static_cast<FormType>(0x52);

// The spells and shouts that a form gives.
class TESSpellList : public BaseFormComponent
{
public:
    struct SpellData
    {
        SpellItem**   spells;        // 00
        TESLevSpell** levSpells;     // 08
        TESShout**    shouts;        // 10
        std::uint32_t numSpells;     // 18
        std::uint32_t numlevSpells;  // 1C
        std::uint32_t numShouts;     // 20
    };

    ~TESSpellList() override;                               // 00
    void InitializeDataComponent() override;                // 01
    void ClearDataComponent() override;                     // 02
    void CopyComponent(BaseFormComponent* a_rhs) override;  // 03

    void RemoveSpell(TESForm* a_form, bool a_keepOrder);  // compared: 0x1f1dc0

    // Takes a spell out of the list. Without the wish to keep the order, the last one fills the gap.
    void RemoveSpell(SpellItem* a_spell, bool a_keepOrder)
    {
        if (actorEffects) {
            for (std::uint32_t i = 0; i < actorEffects->numSpells; ++i) {
                if (actorEffects->spells[i] == a_spell) {
                    if (a_keepOrder) {
                        for (std::uint32_t j = i; j < actorEffects->numSpells - 1; ++j) {
                            actorEffects->spells[j] = actorEffects->spells[j + 1];
                        }
                    } else {
                        actorEffects->spells[i] = actorEffects->spells[actorEffects->numSpells - 1];
                    }
                    // Only the first hit is taken out: from the old end the search stops.
                    i = actorEffects->numSpells;
                    --actorEffects->numSpells;
                }
            }
        }
    }

    // The same for a leveled spell.
    void RemoveSpell(TESLevSpell* a_levSpell, bool a_keepOrder)
    {
        if (actorEffects) {
            for (std::uint32_t i = 0; i < actorEffects->numlevSpells; ++i) {
                if (actorEffects->levSpells[i] == a_levSpell) {
                    if (a_keepOrder) {
                        for (std::uint32_t j = i; j < actorEffects->numlevSpells - 1; ++j) {
                            actorEffects->levSpells[j] = actorEffects->levSpells[j + 1];
                        }
                    } else {
                        actorEffects->levSpells[i] = actorEffects->levSpells[actorEffects->numlevSpells - 1];
                    }
                    // Only the first hit is taken out: from the old end the search stops.
                    i = actorEffects->numlevSpells;
                    --actorEffects->numlevSpells;
                }
            }
        }
    }

    // The same for a shout.
    void RemoveSpell(TESShout* a_shout, bool a_keepOrder)
    {
        if (actorEffects) {
            for (std::uint32_t i = 0; i < actorEffects->numShouts; ++i) {
                if (actorEffects->shouts[i] == a_shout) {
                    if (a_keepOrder) {
                        for (std::uint32_t j = i; j < actorEffects->numShouts - 1; ++j) {
                            actorEffects->shouts[j] = actorEffects->shouts[j + 1];
                        }
                    } else {
                        actorEffects->shouts[i] = actorEffects->shouts[actorEffects->numShouts - 1];
                    }
                    // Only the first hit is taken out: from the old end the search stops.
                    i = actorEffects->numShouts;
                    --actorEffects->numShouts;
                }
            }
        }
    }

    SpellData* actorEffects;  // 08
};
static_assert(sizeof(TESSpellList) == 0x10, "TESSpellList size");
