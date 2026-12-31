// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; CommonLibSSE-NG declarations; F4 sibling).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x2db280 ReferenceFinder2db280::FindReference
// CI hash: 0x2db280 ?FindReference@ReferenceFinder2db280@@SAPEAVTESObjectREFR@@PEAVTESObjectCELL@@PEBD_N@Z
// Adapted bodies: none
#include "ReferenceFinder2db280.h"

// Finds a reference in a cell whose base form has this editor ID.
TESObjectREFR* ReferenceFinder2db280::FindReference(TESObjectCELL* a_cell, const char* a_editorId, bool a_loaded)
{
    TESObject* const wanted = dynamic_cast<TESObject*>(TESForm::LookupByEditorID(a_editorId));
    if (!wanted) {
        return nullptr;
    }
    return a_cell->FindReference(wanted, a_loaded);
}
