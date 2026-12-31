// Source exposure: mixed (CommonLibSSE-NG declarations; the executable's RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESObjectANIO, TESForm, TESModelTextureSwap, BaseFormComponent: EXE_RTTI
// TESForm::ClearData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// formData, modelData, firstText, secondText, unk*: GUESS(low)
// BSFixedString: EXE_RTTI; declared in the included bscore/BSFixedString.h
// BSFixedString: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared and labelled in the included bscore/BSFixedString.h
#pragma once

#include <cstdint>
#include "../../bscore/BSFixedString.h"

class BaseFormComponent
{
public:
    virtual ~BaseFormComponent();
};

class TESForm : public BaseFormComponent
{
public:
    ~TESForm() override;
    virtual void ClearData();

    std::uint8_t formData[0x18];
};
static_assert(sizeof(TESForm) == 0x20, "form size");

class TESModelTextureSwap : public BaseFormComponent
{
public:
    ~TESModelTextureSwap() override;

    std::uint8_t modelData[0x30];
};
static_assert(sizeof(TESModelTextureSwap) == 0x38, "model size");

class TESObjectANIO : public TESForm, public TESModelTextureSwap
{
public:
    ~TESObjectANIO() override;

    BSFixedString firstText;
    BSFixedString secondText;
};
static_assert(sizeof(TESObjectANIO) == 0x68, "object size");
