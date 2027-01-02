// Source exposure: mixed (the public Fallout 4 sibling decompilation; the pinned image listing; community declarations; the executable's run-time type information).
// Code origin: adapted from the cited sibling body, corrected to the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1404b0000_0_o2.cpp:336 (BGSListForm::GetItemIndex)
// TESForm, formID, TESFile, BGSSaveFormBuffer, BGSLoadFormBuffer: from skyrim_shared/forms/TESForm.h, labelled there
// BSTArray, BSTArrayBase::kNotFound, QSize, BSTArray::GetItemIndex: from bscore/BSTArray_3c39c0.h, labelled there
// BGSListForm: EXE_RTTI
// ~BGSListForm, ClearData, Load, SaveGame, LoadGame, Revert, InitItemImpl, a_mod, a_buf, forms, scriptAddedTempForms, scriptAddedFormCount: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSListForm::GetItemIndex: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); as in the merged bsscript/SkyrimVM_9e8110.h; other merged callers declare it as Function320140
// scriptCount, found, ret, formID, form: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); locals
// a_form: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the parameter of HasForm there
// unk44: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSTArray_3c39c0.h"
#include "skyrim_shared/forms/TESForm.h"

// A list of forms. Scripts can add forms while the game runs; those are kept by form ID in an array of their own.
class BGSListForm : public TESForm
{
public:
    ~BGSListForm() override;                          // 00
    void ClearData() override;                        // 05
    bool Load(TESFile* a_mod) override;               // 06
    void SaveGame(BGSSaveFormBuffer* a_buf) override;  // 0E
    void LoadGame(BGSLoadFormBuffer* a_buf) override;  // 0F
    void Revert(BGSLoadFormBuffer* a_buf) override;    // 12
    void InitItemImpl() override;                     // 13

    std::int32_t GetItemIndex(const TESForm* a_form) const;  // compared: 0x320140

    BSTArray<TESForm*>       forms;                 // 20
    BSTArray<std::uint32_t>* scriptAddedTempForms;  // 38
    std::uint32_t            scriptAddedFormCount;  // 40
    std::uint32_t            unk44;                 // 44
};
static_assert(offsetof(BGSListForm, scriptAddedTempForms) == 0x38, "BGSListForm::scriptAddedTempForms offset");
static_assert(sizeof(BGSListForm) == 0x48, "BGSListForm size");
