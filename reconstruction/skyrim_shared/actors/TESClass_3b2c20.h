// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; layers modelled on the repository unit TESEyes.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BaseFormComponent, BaseFormComponent::~BaseFormComponent, BaseFormComponent::InitializeDataComponent, BaseFormComponent::ClearDataComponent, BaseFormComponent::CopyComponent: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESForm, TESForm::~TESForm, TESForm::InitializeData, TESForm::sourceFiles, TESForm::formFlags, TESForm::formID, TESForm::inGameFormFlags, TESForm::formType: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESFullName, TESFullName::~TESFullName, TESFullName::fullName, TESDescription, TESDescription::~TESDescription, TESDescription::fileOffset, TESTexture, TESTexture::~TESTexture, TESTexture::textureName: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESDescription::chunkOffset: GUESS(low)
// TESClass, TESClass::~TESClass, TESClass::InitializeData, TESClass::data: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESForm::unk1B, TESForm::unk1C, TESClass::unk74: GUESS(low)
// BSFixedString: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared and labelled in the included bscore/BSFixedString.h
#pragma once

#include <cstdint>
#include <cstddef>
#include "../../bscore/BSFixedString.h"

static_assert(sizeof(BSFixedString) == 0x08, "BSFixedString size");

// Component base whose empty destructor the target inlines into the layers.
class BaseFormComponent
{
public:
    virtual ~BaseFormComponent() {}  // 00
    virtual void InitializeDataComponent() {}  // 01
    virtual void ClearDataComponent() {}  // 02
    virtual void CopyComponent(BaseFormComponent* a_rhs) {}  // 03
};
static_assert(sizeof(BaseFormComponent) == 0x08, "BaseFormComponent size");

class TESForm : public BaseFormComponent
{
public:
    ~TESForm() override;  // 00
    virtual void InitializeData();  // 04

    void* sourceFiles;  // 08
    std::uint32_t formFlags;  // 10
    std::uint32_t formID;  // 14
    std::uint16_t inGameFormFlags;  // 18
    std::uint8_t formType;  // 1A
    std::uint8_t unk1B;  // 1B
    std::uint32_t unk1C;  // 1C
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class TESFullName : public BaseFormComponent
{
public:
    ~TESFullName() override {}  // 00

    BSFixedString fullName;  // 08
};
static_assert(sizeof(TESFullName) == 0x10, "TESFullName size");

class TESDescription : public BaseFormComponent
{
public:
    ~TESDescription() override {}  // 00

    std::uint32_t fileOffset;  // 08
    std::uint32_t chunkOffset;  // 0C
};
static_assert(sizeof(TESDescription) == 0x10, "TESDescription size");

class TESTexture : public BaseFormComponent
{
public:
    ~TESTexture() override;  // 00

    BSFixedString textureName;  // 08
};
static_assert(sizeof(TESTexture) == 0x10, "TESTexture size");

class TESClass : public TESForm, public TESFullName, public TESDescription, public TESTexture
{
public:
    ~TESClass() override;  // 00
    void InitializeData() override;  // 04

    std::uint8_t data[0x24];  // 50
    std::uint32_t unk74;  // 74
};
static_assert(offsetof(TESClass, data) == 0x50, "data offset");
static_assert(sizeof(TESClass) == 0x78, "TESClass size");
