// Source exposure: mixed (community headers; the public Fallout 4 and FNV sibling decompilations; sibling symbol map and CrashLogger PDB names through the included headers; the image's run-time type information; the pinned image listing).
// Code origin: written from the pinned image listing with the cited sibling body at hand; the keyword chances and the second global of the sibling are not in the image.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1e9d60 TESLeveledList::InitComponent
// Adapted bodies: TESLeveledList::InitComponent (momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140150000_c_f4_mbsscraparray-bstarray.cpp:717, CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140150000_c_f4_mbsscraparray-bstarray.cpp:717
#include "TESLeveledList_1e9d60.h"

#include "../../bscore/AutoMemContext.h"
#include "../../bscore/BSTArray_3c39c0.h"

// Turns the form IDs that the data file left in the list into pointers. Entries whose form does not exist are taken out.
void TESLeveledList::InitComponent(TESForm* a_owner)
{
    AutoMemContext        context(kFormContext);
    LEVELED_OBJECT* const list = entries;
    TESFile* const        file = a_owner ? a_owner->GetFile(-1) : nullptr;
    if (list) {
        BSTArray<std::uint8_t, BSScrapArrayAllocator> missing;
        for (std::uint8_t i = 0; i < numEntries; ++i) {
            FormID formID = static_cast<FormID>(reinterpret_cast<std::uintptr_t>(list[i].form));
            TESForm::AddCompileIndex(formID, file);
            list[i].form = TESForm::LookupByID(formID);
            if (!list[i].form) {
                missing.AddAsRun(i);
                QueryEditorID(a_owner);
            }
            if (list[i].itemExtra) {
                list[i].itemExtra->Function155dd0(a_owner);
            }
        }
        RemoveArrayIndices(reinterpret_cast<const IndexArray1e9610&>(missing));  // the same array under the name of the merged header
    }
    if (chanceGlobal) {
        FormID formID = static_cast<FormID>(reinterpret_cast<std::uintptr_t>(chanceGlobal));
        TESForm::AddCompileIndex(formID, file);
        chanceGlobal = dynamic_cast<TESGlobal*>(TESForm::LookupByID(formID));
        if (!chanceGlobal) {
            QueryEditorID(a_owner);
        }
    }
}
