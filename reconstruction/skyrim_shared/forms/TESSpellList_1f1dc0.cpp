// Source exposure: mixed (the public Fallout 4 sibling decompilation; the pinned image listing; community declarations; the executable's run-time type information).
// Code origin: adapted from the cited sibling body, corrected to the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1f1dc0 TESSpellList::RemoveSpell
// Adapted bodies: TESSpellList::RemoveSpell, with the three bodies in the header, from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140160000_7_o2.cpp:128 (CC0-1.0)
#include "TESSpellList_1f1dc0.h"

// Takes a spell, leveled spell or shout out of the list; any other form is left alone.
void TESSpellList::RemoveSpell(TESForm* a_form, bool a_keepOrder)
{
    switch (a_form->formType) {
    case FormType::Spell:
        RemoveSpell(dynamic_cast<SpellItem*>(a_form), a_keepOrder);
        break;
    case kLeveledSpell:
        RemoveSpell(dynamic_cast<TESLevSpell*>(a_form), a_keepOrder);
        break;
    case FormType::Shout:
        RemoveSpell(dynamic_cast<TESShout*>(a_form), a_keepOrder);
        break;
    }
}
