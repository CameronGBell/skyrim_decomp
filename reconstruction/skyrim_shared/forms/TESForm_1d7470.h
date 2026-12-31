// Source exposure: mixed (community headers; the image's run-time type information; the pinned image listing; the sources of the included headers).
// Code origin: declarations only; the equip type component is that of the included BGSEquipType.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESForm: EXE_RTTI STANDIN; partial view, the virtual functions of its own are not listed
// TESForm::sourceFiles, TESForm::formFlags, TESForm::formID, TESForm::inGameFormFlags, TESForm::formType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESForm::Function1d7470, TESForm::unk1B, TESForm::unk1C, FindEquipType1d7310, a_form: GUESS(low)
#pragma once

#include "BGSEquipType.h"

// The base of every record of the game.
class TESForm : public BaseFormComponent
{
public:
    BGSEquipSlot* Function1d7470();  // compared: 0x1d7470

    void*         sourceFiles;      // 08
    std::uint32_t formFlags;        // 10
    std::uint32_t formID;           // 14
    std::uint16_t inGameFormFlags;  // 18
    std::uint8_t  formType;         // 1A
    std::uint8_t  unk1B;            // 1B
    std::uint32_t unk1C;            // 1C
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

// The equip type component of a form; null when the form has none.
BGSEquipType* FindEquipType1d7310(TESForm* a_form);  // callee at 0x1d7310
