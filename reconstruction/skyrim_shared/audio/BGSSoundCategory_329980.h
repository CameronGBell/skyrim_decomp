// Source exposure: mixed (pinned image listing; CrashLogger PDB names; community declarations).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSSoundCategory, BSISoundCategory: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI
// TESFullName: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI; through skyrim_shared/forms/TESForm_6b3a20.h
// TESForm: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI; through skyrim_shared/forms/TESForm_6b3a20.h
// BGSSoundCategory::GetCategoryAttenuation: CRASHLOGGER_PDB(59818@2026.10.24)
// Matches, GetCategoryVolume, SetCategoryVolume, GetCategoryFrequency, SetCategoryFrequency, SetCategoryAttenuation, flags, unk3C, parentCategory, categoryStateFlags, attenuation, staticMult, defaultMenuValue, volumeMult, frequencyMult: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstdint>
#include <cstddef>
#include "../forms/TESForm_6b3a20.h"

static_assert(sizeof(TESForm) == 0x20, "TESForm size");

static_assert(sizeof(TESFullName) == 0x10, "TESFullName size");

class BSISoundCategory
{
public:
    virtual ~BSISoundCategory();  // 00

    virtual bool          Matches(const BSISoundCategory* a_category) const;  // 01
    virtual float         GetCategoryVolume() const;                          // 02
    virtual void          SetCategoryVolume(float a_value);                   // 03
    virtual float         GetCategoryFrequency() const;                       // 04
    virtual void          SetCategoryFrequency(float a_value);                // 05
    virtual std::uint32_t GetCategoryAttenuation() const;                     // 06
    virtual void          SetCategoryAttenuation(std::uint16_t a_value);      // 07
};
static_assert(sizeof(BSISoundCategory) == 0x8, "BSISoundCategory size");

class BGSSoundCategory :
    public TESForm,          // 00
    public TESFullName,      // 20
    public BSISoundCategory  // 30
{
public:
    // Entered with the BSISoundCategory base as this, so the members below are reached through the
    // base's 0x30 offset; the offsets asserted here are the ones the compared body addresses.
    std::uint32_t GetCategoryAttenuation() const override;  // compared: 0x329980

    std::uint32_t     flags;               // 38
    std::uint32_t     unk3C;               // 3C
    BGSSoundCategory* parentCategory;      // 40
    std::uint16_t     categoryStateFlags;  // 48
    std::uint16_t     attenuation;         // 4A
    std::uint16_t     staticMult;          // 4C
    std::uint16_t     defaultMenuValue;    // 4E
    float             volumeMult;          // 50
    float             frequencyMult;       // 54
};
static_assert(sizeof(BGSSoundCategory) == 0x58, "BGSSoundCategory size");
static_assert(offsetof(BGSSoundCategory, parentCategory) == 0x40, "parentCategory offset");
static_assert(offsetof(BGSSoundCategory, categoryStateFlags) == 0x48, "categoryStateFlags offset");
static_assert(offsetof(BGSSoundCategory, attenuation) == 0x4A, "attenuation offset");
