// Source exposure: mixed (community declarations and the contributor-owned pack; CrashLogger PDB names; the image's run-time type information; the pinned image listing; FO3 and FO4 sibling resemblances named in the header).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x621b60 TESObjectREFR::sub_140586440
// CI hash: 0x621b60 ?sub_140586440@TESObjectREFR@@SAPEAVTESForm@@PEAV1@@Z
// Adapted bodies: none
#include "TESObjectREFR_621b60.h"

// Guess: the parent a reference is saved under. It prefers the world space, falls back to the
// parent cell, and warns when neither is available.
// BUG: original reads the form id and calls the editor-id virtual through a_ref also when a_ref is null.
// NOTE: the published prototype is a member function that returns nothing. Here it gives the parent back, and it is static
// because it checks by itself whether it was given a reference, which a member function cannot do for its own object.
TESForm* TESObjectREFR::sub_140586440(TESObjectREFR* a_ref)
{
    TESForm* result = nullptr;
    if (a_ref != nullptr) {
        result = a_ref->GetWorldSpace();
        TESObjectCELL* cell = a_ref->parentCell;
        if (result != nullptr) {
            if (cell != nullptr && TestBit(cell->formFlags, 13)) {
                result = cell;
            }
        } else {
            result = cell;
        }
        if (result != nullptr) {
            return result;
        }
    }
    const std::uint32_t formID = a_ref->formID;
    ReportProblem21fe70(g_noParentCellFormat, a_ref->GetFormEditorID(), formID);
    return result;
}
