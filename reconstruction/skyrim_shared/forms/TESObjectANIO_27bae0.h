// Source exposure: mixed (community declarations and the contributor-owned pack).
// Code origin: original; the listing and community declarations only
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESObjectANIO, TESObjectANIO::~TESObjectANIO, ::formEditorID, ::unloadEventName, TESModelTextureSwap, TESModelTextureSwap::~TESModelTextureSwap: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BaseFormComponent, BaseFormComponent::~BaseFormComponent, ::InitializeDataComponent, ::ClearDataComponent, ::CopyComponent, TESForm, TESForm::~TESForm, TESForm::InitializeData, TESForm::ClearData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESForm::unk08, TESModelTextureSwap::unk08: GUESS(low)
// BSFixedString: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared and labelled in the included bscore/BSFixedString.h
#pragma once

#include <cstdint>
#include <cstddef>
#include "../../bscore/BSFixedString.h"

class BaseFormComponent
{
public:
    virtual ~BaseFormComponent() {}                    // 00
    virtual void InitializeDataComponent() {}          // 01
    virtual void ClearDataComponent() {}               // 02
    virtual void CopyComponent(BaseFormComponent*) {}  // 03
};

class TESForm : public BaseFormComponent
{
public:
    ~TESForm() override;            // 00, out of line
    virtual void InitializeData();  // 04
    virtual void ClearData();       // 05

    std::uint8_t unk08[0x18];  // 08
};

class TESModelTextureSwap : public BaseFormComponent
{
public:
    ~TESModelTextureSwap() override;  // out of line

    std::uint8_t unk08[0x30];  // 08
};

class TESObjectANIO : public TESForm, public TESModelTextureSwap
{
public:
    ~TESObjectANIO() override;

    BSFixedString formEditorID;     // 58
    BSFixedString unloadEventName;  // 60
};
static_assert(sizeof(TESObjectANIO) == 0x68, "TESObjectANIO size");
