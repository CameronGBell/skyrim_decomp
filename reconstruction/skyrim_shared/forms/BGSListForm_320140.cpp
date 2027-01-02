// Source exposure: mixed (the public Fallout 4 sibling decompilation; the pinned image listing; community declarations; the executable's run-time type information).
// Code origin: adapted from the cited sibling body, corrected to the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x320140 BGSListForm::GetItemIndex
// Adapted bodies: BGSListForm::GetItemIndex from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1404b0000_0_o2.cpp:336 (CC0-1.0)
#include "BGSListForm_320140.h"

// The position of a form in the list, or -1. The forms that scripts added come first.
std::int32_t BGSListForm::GetItemIndex(const TESForm* a_form) const
{
    std::uint32_t scriptCount = 0;
    std::uint32_t found = BSTArrayBase::kNotFound;
    std::int32_t  ret = -1;
    if (scriptAddedTempForms && a_form) {
        scriptCount = scriptAddedTempForms->QSize();
        const std::uint32_t formID = a_form->formID;
        found = scriptAddedTempForms->GetItemIndex(formID);
    }
    if (found != BSTArrayBase::kNotFound) {
        ret = found;
    } else {
        TESForm* const form = const_cast<TESForm*>(a_form);
        found = forms.GetItemIndex(form);
        if (found != BSTArrayBase::kNotFound) {
            ret = found + scriptCount;
        }
    }
    return ret;
}
