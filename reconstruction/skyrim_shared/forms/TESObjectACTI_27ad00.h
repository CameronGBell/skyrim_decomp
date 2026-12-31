// Source exposure: mixed (community declarations and the contributor-owned pack).
// Code origin: original; the listing and community declarations only
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESObjectACTI, TESObjectACTI::~TESObjectACTI, TESBoundAnimObject, TESBoundAnimObject::~TESBoundAnimObject, TESFullName, TESFullName::~TESFullName, TESFullName::fullName, TESModelTextureSwap, TESModelTextureSwap::~TESModelTextureSwap, TESMagicTargetForm: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSDestructibleObjectForm, BGSDestructibleObjectForm::~BGSDestructibleObjectForm, BGSOpenCloseForm, BGSOpenCloseForm::~BGSOpenCloseForm, BGSKeywordForm, BGSKeywordForm::~BGSKeywordForm: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BaseFormComponent, BaseFormComponent::~BaseFormComponent, BaseFormComponent::InitializeDataComponent, BaseFormComponent::ClearDataComponent, BaseFormComponent::CopyComponent, TESForm, TESForm::InitializeData, TESForm::ClearData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESForm::unk08, TESBoundAnimObject::unk20, TESModelTextureSwap::unk08, BGSDestructibleObjectForm::unk08, BGSKeywordForm::unk08, TESObjectACTI::unkA8: GUESS(low); sizes only, as in skyrim_shared/world/TESFlora_26dc90.h in this repository
// BSFixedString: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared and labelled in the included bscore/BSFixedString.h
#pragma once

#include <cstdint>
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
    virtual void InitializeData();  // 04
    virtual void ClearData();       // 05

    std::uint8_t unk08[0x18];  // 08
};

class TESBoundAnimObject : public TESForm
{
public:
    ~TESBoundAnimObject() override;  // out of line

    std::uint8_t unk20[0x10];  // 20
};

class TESFullName : public BaseFormComponent
{
public:
    ~TESFullName() override {}

    BSFixedString fullName;  // 08
};

class TESModelTextureSwap : public BaseFormComponent
{
public:
    ~TESModelTextureSwap() override;  // out of line

    std::uint8_t unk08[0x30];  // 08
};

class TESMagicTargetForm
{
};

class BGSDestructibleObjectForm : public BaseFormComponent
{
public:
    ~BGSDestructibleObjectForm() override;  // out of line

    std::uint8_t unk08[0x8];  // 08
};

class BGSOpenCloseForm
{
public:
    virtual ~BGSOpenCloseForm() {}  // 00
};

class BGSKeywordForm : public BaseFormComponent
{
public:
    ~BGSKeywordForm() override;  // out of line

    std::uint8_t unk08[0x10];  // 08
};

class TESObjectACTI : public TESBoundAnimObject, public TESFullName, public TESModelTextureSwap, public TESMagicTargetForm, public BGSDestructibleObjectForm, public BGSOpenCloseForm, public BGSKeywordForm
{
public:
    ~TESObjectACTI() override;

    std::uint8_t unkA8[0x20];  // A8
};
static_assert(sizeof(TESObjectACTI) == 0xC8, "TESObjectACTI size");
