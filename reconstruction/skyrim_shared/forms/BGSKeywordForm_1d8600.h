// Source exposure: mixed (community declarations and the contributor-owned pack; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Base form: shared header declarations/BaseFormComponent.h for BaseFormComponent.
// BGSKeywordForm, BGSKeywordForm::~BGSKeywordForm, BGSKeywordForm::InitializeDataComponent, BGSKeywordForm::ClearDataComponent, BGSKeywordForm::CopyComponent, BGSKeywordForm::HasKeyword, BGSKeywordForm::GetDefaultKeyword: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSKeyword: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// keywords, numKeywords, unk14: CRASHLOGGER_PDB(59818@2026.10.24); member layout at size 0x18
// MemoryManager: from bscore/MemoryManager.h, labelled there
#pragma once

#include <cstdint>
#include <cstddef>
#include "bscore/MemoryManager.h"
#include "declarations/BaseFormComponent.h"

class BGSKeyword;

class BGSKeywordForm : public BaseFormComponent
{
public:
    ~BGSKeywordForm() override;
    virtual void InitializeDataComponent();
    virtual void ClearDataComponent();
    virtual void CopyComponent(BaseFormComponent* a_rhs);
    virtual bool HasKeyword(const BGSKeyword* a_keyword) const;
    virtual BGSKeyword* GetDefaultKeyword() const;

    BGSKeyword** keywords;
    std::uint32_t numKeywords;
    std::uint32_t unk14;
};
static_assert(sizeof(BGSKeywordForm) == 0x18, "BGSKeywordForm size");
