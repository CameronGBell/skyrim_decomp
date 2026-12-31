// Source exposure: mixed (the public FNV sibling decompilation; community declarations; guessed names from a merged unit; the pinned image listing).
// Code origin: written from the pinned image listing with the cited sibling body at hand; the steps agree.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1e1e90 TESEnchantableForm::InitItem
// Adapted bodies: the steps of InitItem, from the cited sibling body (CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/tesenchantableform.cpp:23
#include "TESEnchantableForm_1e1e90.h"

// Turns the loaded form ID into the enchantment. One that cannot be put on the owner is dropped.
void TESEnchantableForm::InitItem(TESForm* a_owner)
{
    if (formEnchanting) {
        std::uint32_t formID = loadedFormID;
        if (a_owner) {
            FormLookup1e1e90::AddCompileIndex(formID, FormLookup1e1e90::GetFile(a_owner, -1));
        }
        formEnchanting = dynamic_cast<EnchantmentItem*>(FormLookup1e1e90::LookupByID(formID));

        // NOTE: original quirk: the owner's editor ID is asked for and not used.
        if (!formEnchanting && a_owner && !g_editorIDQueryBusy21a3788) {
            g_editorIDQueryBusy21a3788 = true;
            a_owner->GetFormEditorID();
            g_editorIDQueryBusy21a3788 = false;
        }

        if (formEnchanting && a_owner && !formEnchanting->CanEnchantObject(a_owner)) {
            formEnchanting = nullptr;
        }
    }
}
