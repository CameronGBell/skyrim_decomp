// Source exposure: mixed (community declarations and the contributor-owned pack).
// Code origin: original; the listing and community declarations only
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESShout, TESShout::~TESShout, TESShout::variations, TESShout::Variation, TESFullName, TESFullName::fullName, BGSMenuDisplayObject, BGSMenuDisplayObject::~BGSMenuDisplayObject, BGSMenuDisplayObject::menuDispObject, BGSEquipType, BGSEquipType::equipSlot, TESDescription, TESDescription::fileOffset, TESDescription::chunkOffset: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BaseFormComponent, BaseFormComponent::~BaseFormComponent, TESForm, TESForm::~TESForm, BGSEquipSlot, TESObjectSTAT: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESForm::unk08, Variation::raw: GUESS(low)
// BSFixedString: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared and labelled in the included bscore/BSFixedString.h
#pragma once

#include <cstdint>
#include <cstddef>
#include "../../bscore/BSFixedString.h"

class BaseFormComponent
{
public:
    virtual ~BaseFormComponent() {}
};

class TESForm : public BaseFormComponent
{
public:
    ~TESForm() override;  // out of line

    std::uint8_t unk08[0x18];  // 08
};

class TESFullName : public BaseFormComponent
{
public:
    ~TESFullName() override {}

    BSFixedString fullName;  // 08
};

class TESObjectSTAT;

class BGSMenuDisplayObject : public BaseFormComponent
{
public:
    ~BGSMenuDisplayObject() override;  // out of line

    TESObjectSTAT* menuDispObject;  // 08
};

class BGSEquipSlot;

class BGSEquipType : public BaseFormComponent
{
public:
    BGSEquipSlot* equipSlot;  // 08
};

class TESDescription : public BaseFormComponent
{
public:
    std::uint32_t fileOffset;   // 08
    std::uint32_t chunkOffset;  // 0C
};

class TESShout : public TESForm, public TESFullName, public BGSMenuDisplayObject, public BGSEquipType, public TESDescription
{
public:
    struct Variation
    {
        std::uint8_t raw[0x18];  // 00
    };

    ~TESShout() override;

    Variation variations[3];  // 60
};
static_assert(sizeof(TESShout) == 0xA8, "TESShout size");
