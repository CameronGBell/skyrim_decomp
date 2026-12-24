// Source exposure: mixed (community headers; declarations from another unit; the pinned image listing). The sibling part of the included array header is not used.
// Code origin: original reconstruction from the pinned image listing; member names and layout follow the community header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x320650 BGSListForm::Function320650
// CI hash: 0x320650 ?Function320650@BGSListForm@@QEAAXPEAVTESForm@@@Z
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none of its own; BSTArray::Find and Erase are those of reconstruction/skyrim/controls/MessageHandler_fdca20.h, included unchanged
// formID, index, FindFrom, a_array, a_start, found, count, i: GUESS(low)
#include "BGSListForm_320650.h"

#include "../../unmapped/wrappers/BSTArrayEraseUnordered1.h"

// Returns the position of a form at or after a start position, or kNotFound.
inline std::uint32_t FindFrom(const BSTArray<TESForm*, BSTArrayHeapAllocator>& a_array, std::uint32_t a_start, const TESForm* a_form)
{
    std::uint32_t found = kNotFound;
    const std::uint32_t count = a_array.iSize;
    for (std::uint32_t i = a_start; i < count && found == kNotFound; ++i) {
        if (a_array[i] == a_form) {
            found = i;
        }
    }
    return found;
}

// Removes a script added form, looked for first among the temporary form IDs and then among the added
// forms at the end of the list. Does nothing without a form or without script added forms.
void BGSListForm::Function320650(TESForm* a_form)
{
    if (!a_form || !(scriptAddedFormCount > 0)) {
        return;
    }

    if (scriptAddedTempForms) {
        const FormID formID = a_form->formID;
        const std::uint32_t index = scriptAddedTempForms->Find(formID);
        if (index != kNotFound) {
            scriptAddedTempForms->Erase(index, 1);
            --scriptAddedFormCount;
            AddChange(kAddedForm);
            return;
        }
    }

    const std::uint32_t index = FindFrom(forms, forms.iSize - scriptAddedFormCount, a_form);
    if (index != kNotFound) {
        // The erase for eight byte elements is kept out of line and is declared on the raw array header.
        BSTArrayEraseUnordered1::Op286180(reinterpret_cast<BSTArrayHeap*>(&forms), index, 1);
        --scriptAddedFormCount;
        AddChange(kAddedForm);
    }
}
