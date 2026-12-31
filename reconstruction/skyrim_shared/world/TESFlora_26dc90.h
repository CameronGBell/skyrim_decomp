// Source exposure: mixed (community declarations and the contributor-owned pack).
// Code origin: original; the listing and community declarations only
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESFlora, TESFlora::~TESFlora, TESProduceForm, TESProduceForm::harvestSound, TESProduceForm::produceItem, TESProduceForm::produceChance, TESProduceForm::unk1C, BGSSoundDescriptorForm, TESBoundObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectACTI, TESObjectACTI::~TESObjectACTI, TESObjectACTI::ClearData, TESBoundAnimObject, TESFullName, TESModelTextureSwap, TESMagicTargetForm, BGSDestructibleObjectForm, BGSOpenCloseForm, BGSOpenCloseForm::~BGSOpenCloseForm, BGSKeywordForm: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BaseFormComponent, BaseFormComponent::~BaseFormComponent, ::InitializeDataComponent, ::ClearDataComponent, ::CopyComponent, TESForm, TESForm::InitializeData, TESForm::ClearData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESForm::unk08, TESBoundAnimObject::unk20, TESFullName::unk08, TESModelTextureSwap::unk08, BGSDestructibleObjectForm::unk08, BGSKeywordForm::unk08, TESObjectACTI::unkA8: GUESS(low); sizes only, from the vftable offsets the listing stores
#pragma once

#include <cstdint>
#include <cstddef>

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
    std::uint8_t unk20[0x10];  // 20
};

class TESFullName : public BaseFormComponent
{
public:
    std::uint8_t unk08[0x8];  // 08
};

class TESModelTextureSwap : public BaseFormComponent
{
public:
    std::uint8_t unk08[0x30];  // 08
};

class TESMagicTargetForm
{
};

class BGSDestructibleObjectForm : public BaseFormComponent
{
public:
    std::uint8_t unk08[0x8];  // 08
};

class BGSOpenCloseForm
{
public:
    virtual ~BGSOpenCloseForm();  // 00
};

class BGSKeywordForm : public BaseFormComponent
{
public:
    std::uint8_t unk08[0x10];  // 08
};

class TESObjectACTI : public TESBoundAnimObject, public TESFullName, public TESModelTextureSwap, public TESMagicTargetForm, public BGSDestructibleObjectForm, public BGSOpenCloseForm, public BGSKeywordForm
{
public:
    ~TESObjectACTI() override;  // out of line
    void ClearData() override;  // 05

    std::uint8_t unkA8[0x20];  // A8
};
static_assert(sizeof(TESObjectACTI) == 0xC8, "TESObjectACTI size");

class BGSSoundDescriptorForm;
class TESBoundObject;

class TESProduceForm : public BaseFormComponent
{
public:
    BGSSoundDescriptorForm* harvestSound;  // 08
    TESBoundObject* produceItem;           // 10
    std::int8_t produceChance[4];          // 18
    std::uint32_t unk1C;                   // 1C
};

class TESFlora : public TESObjectACTI, public TESProduceForm
{
public:
    ~TESFlora() override;
};
static_assert(sizeof(TESFlora) == 0xE8, "TESFlora size");
