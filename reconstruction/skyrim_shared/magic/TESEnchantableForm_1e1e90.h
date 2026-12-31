// Source exposure: mixed (the public FNV sibling decompilation; community declarations; guessed names from a merged unit; the pinned image listing).
// Code origin: written from the pinned image listing with the cited sibling body at hand; the steps agree.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/tesenchantableform.cpp:23
// TESEnchantableForm::InitItem: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// TESEnchantableForm, EnchantmentItem, formEnchanting: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// EnchantmentItem::CanEnchantObject: GUESS(low); as in the merged skyrim_shared/magic/EnchantmentItem_14dcf0.h
// FormLookup1e1e90, GetFile, AddCompileIndex, LookupByID, g_editorIDQueryBusy21a3788: GUESS(low); as in the merged skyrim_shared/forms/TESSpellList_1f0e80.h
// loadedFormID, a_owner, unk10: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "declarations/BaseFormComponent.h"
#include "declarations/TESForm.h"

class EnchantmentItem : public TESForm
{
public:
    bool CanEnchantObject(TESForm* a_form) const;  // callee at 0x14dcf0
};

// The form lookups this unit calls; they are members of the game's TESForm.
class FormLookup1e1e90
{
public:
    static TESFile* GetFile(const TESForm* a_form, std::int32_t a_index);   // callee at 0x1e5ae0
    static void     AddCompileIndex(std::uint32_t& a_id, TESFile* a_file);  // callee at 0x1e6d00
    static TESForm* LookupByID(std::uint32_t a_formID);                     // callee at 0x1e5860
};

// Set while an editor ID is being asked for.
extern bool g_editorIDQueryBusy21a3788;  // data at 0x21a3788

// Declared again: the class in the included forms/TESForm.h has no functions.
class TESEnchantableForm : public BaseFormComponent
{
public:
    void InitItem(TESForm* a_owner);  // compared: 0x1e1e90

    // The enchantment; while a file is being loaded its form ID.
    union
    {
        EnchantmentItem* formEnchanting;  // 08
        std::uint32_t    loadedFormID;    // 08
    };
    std::uint64_t unk10;  // 10
};
static_assert(offsetof(TESEnchantableForm, formEnchanting) == 0x08, "TESEnchantableForm::formEnchanting offset");
static_assert(sizeof(TESEnchantableForm) == 0x18, "TESEnchantableForm size");
