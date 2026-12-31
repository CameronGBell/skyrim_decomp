// Source exposure: mixed (community declarations and the contributor-owned pack).
// Code origin: original; the listing and community declarations only
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BaseFormComponent, TESForm, TESFullName, TESFullName::fullName, BSISoundCategory, BSISoundCategory::~BSISoundCategory: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSSoundCategory, BGSSoundCategory::~BGSSoundCategory, ::flags, ::unk3C, ::parentCategory, ::unk48, ::attenuation, ::staticMult, ::defaultMenuValue, ::volumeMult, ::frequencyMult: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSSoundCategory::frequencyMult: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESForm::unk08: GUESS(low)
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

class BSISoundCategory
{
public:
    virtual ~BSISoundCategory() {}  // 00
};

class BGSSoundCategory : public TESForm, public TESFullName, public BSISoundCategory
{
public:
    ~BGSSoundCategory() override;

    std::uint32_t flags;              // 38
    std::uint32_t unk3C;              // 3C
    BGSSoundCategory* parentCategory;  // 40
    std::uint16_t unk48;              // 48
    std::uint16_t attenuation;        // 4A
    std::uint16_t staticMult;         // 4C
    std::uint16_t defaultMenuValue;   // 4E
    float volumeMult;                 // 50
    float frequencyMult;              // 54
};
static_assert(offsetof(BGSSoundCategory, flags) == 0x38, "flags offset");
static_assert(sizeof(BGSSoundCategory) == 0x58, "BGSSoundCategory size");
