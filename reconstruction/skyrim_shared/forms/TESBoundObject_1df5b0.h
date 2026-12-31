// Source exposure: mixed (community declarations; the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESForm, formType, TESBipedModelForm, TESModelTextureSwap, TESIcon, TESTexture, worldModels, inventoryIcons, textureName: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectREFR, GetOwner, TESNPC, IsFemale: CRASHLOGGER_PDB(59818@2026.10.24)
// TESBoundObject: GUESS(low)
// BSFixedString::HasValue: CRASHLOGGER_PDB(59818@2026.10.24); declared in the included bscore/BSFixedString.h, which names another source for it
// BSFixedString: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared and labelled in the included bscore/BSFixedString.h
#pragma once

#include <cstdint>
#include <cstddef>
#include "../../bscore/BSFixedString.h"

class TESForm;

class TESObjectREFR
{
public:
    TESForm* GetOwner();
};

class TESForm
{
public:
    virtual ~TESForm();
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint16_t unk18;  // 18
    std::uint8_t formType;     // 1A
    std::uint8_t unk1B;        // 1B
    std::uint32_t unk1C;       // 1C

    const char* Function1df5b0(TESObjectREFR* a_owner);
};
static_assert(sizeof(TESForm) == 0x20, "form size");
static_assert(offsetof(TESForm, formType) == 0x1A, "form type offset");

class TESNPC : public TESForm
{
public:
    int IsFemale();
};

// The unit is named after the class the queue grouped it under; the compared
// function below is a TESForm member.
class TESBoundObject : public TESForm
{
};

class TESTexture
{
public:
    virtual ~TESTexture();
    BSFixedString textureName;  // 08
};
static_assert(sizeof(TESTexture) == 0x10, "texture size");

class TESIcon : public TESTexture
{
public:
    ~TESIcon() override;
};

class TESModelTextureSwap
{
public:
    virtual ~TESModelTextureSwap();
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
};
static_assert(sizeof(TESModelTextureSwap) == 0x38, "model texture swap size");

class TESBipedModelForm
{
public:
    virtual ~TESBipedModelForm();
    TESModelTextureSwap worldModels[2];  // 08
    TESIcon inventoryIcons[2];           // 78
};
static_assert(offsetof(TESBipedModelForm, inventoryIcons) == 0x78, "inventory icon offset");
