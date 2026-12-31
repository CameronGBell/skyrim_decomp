// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing, RTTI).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// papyrus::Form, papyrus::Form::HasKeyword: CRASHLOGGER_PDB(59818@2026.10.24)
// BGSKeywordForm, BGSKeywordForm::HasKeyword, BGSKeyword, a_keyword: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
// Function1d8a50: GUESS(low); the name the merged unit skyrim_shared/refs/TESObjectREFR_2e6620.h uses; CrashLogger calls it TESForm::GetKeywordForm
// a_form, a_vm, a_stackId, a_self, hasKeyword, keywordForm, reference: GUESS(low)
// TESObjectREFR::HasKeywordHelper: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through skyrim_shared/refs/TESObjectREFR_2e6f30.h
// TESObjectREFR: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI; through skyrim_shared/refs/TESObjectREFR_2e6f30.h
#pragma once

#include "../../skyrim_shared/refs/TESObjectREFR_2e6f30.h"

#include <cstdint>

class BGSKeyword;

// The part of a form that holds its keywords.
class BGSKeywordForm : public BaseFormComponent
{
public:
    virtual bool HasKeyword(const BGSKeyword* a_keyword) const;  // 04
};

BGSKeywordForm* Function1d8a50(TESForm* a_form);

namespace papyrus
{
    // The natives of the Form script.
    class Form
    {
    public:
        static bool HasKeyword(void* a_vm, std::uint32_t a_stackId, TESForm* a_self, const BGSKeyword* a_keyword);
    };
}
