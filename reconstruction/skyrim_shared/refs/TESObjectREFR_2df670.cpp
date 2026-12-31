// Source exposure: mixed (the pinned image listing; community declarations and CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x2df670 TESObjectREFR::BelongsInGroup
// Adapted bodies: none
#include "TESObjectREFR_2df670.h"

// One bit of a flag word by its index.
inline bool TestBit(std::uint32_t a_flags, std::uint32_t a_bit)
{
    return ((a_flags >> a_bit) & 1) != 0;
}

// Whether this reference's record belongs in the group a_form heads. A cell's child groups are
// matched against the parent cell's form id; the other group kinds are left to the parent cell.
// A persistent reference belongs only in the persistent children group.
bool TESObjectREFR::BelongsInGroup(FORM* a_form, bool a_allowParentGroups, bool a_currentOnly)
{
    bool belongs = false;
    if (a_form && a_form->form == g_tes4RecordType) {
        TESObjectCELL* cell = GetSaveParentCell();
        switch (a_form->formID) {
        case kCellChildrenGroup:
            if (!a_allowParentGroups) {
                belongs = false;
                break;
            }
            // fall through to the children groups
        case kCellPersistentChildrenGroup:
        case kCellTemporaryChildrenGroup:
            if (cell->FormIDMatchesWithoutIndex(a_form->flags)) {
                if (!a_currentOnly || a_form->formID == kCellChildrenGroup) {
                    belongs = true;
                } else if (TestBit(formFlags, 10)) {
                    belongs = a_form->formID == kCellPersistentChildrenGroup;
                } else if (a_form->formID == kCellTemporaryChildrenGroup) {
                    belongs = true;
                }
            }
            break;
        default:
            if (a_allowParentGroups) {
                belongs = cell->BelongsInGroup(a_form, a_allowParentGroups, a_currentOnly);
            }
            break;
        }
    }
    return belongs;
}
