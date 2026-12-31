// Source exposure: mixed (community declarations; CrashLogger PDB names; merged units of this project: the included headers; the pinned image listing).
// Code origin: declarations and small inline members
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// BGSMaterialType, Load, InitItemImpl, parentType, materialName, materialID, materialColor, buoyancy, flags, havokImpactDataSet, BGSImpactDataSet, NiColor, red, green, blue: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// HashTextce2240, a_hash, a_text, a_seed, kNameLimit: GUESS(low)
// Every other name comes from an included header and is labelled there.
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/AutoMemContext.h"
#include "bscore/AutoScrapBuffer_117f070.h"
#include "bscore/BSFixedString.h"
#include "bscore/ByteOrder.h"
#include "skyrim_shared/forms/FormIDStorage.h"
#include "skyrim_shared/forms/TESFile_262b20.h"
#include "skyrim_shared/forms/TESForm_262b20.h"

class BGSImpactDataSet;

struct NiColor
{
    float red;    // 00
    float green;  // 04
    float blue;   // 08
};
static_assert(sizeof(NiColor) == 0xC, "NiColor size");

// Works out the number of a text.
void HashTextce2240(std::uint32_t& a_hash, const char* a_text, std::uint32_t a_seed);  // callee at 0xce2240

// The most characters read for the name of a material.
constexpr std::uint32_t kNameLimit = 260;

class BGSMaterialType : public TESForm
{
public:
    void InitializeData() override;      // 04
    bool Load(TESFile* a_mod) override;  // 06, compared: 0x3222c0
    void InitItemImpl() override;        // 13

    BGSMaterialType*  parentType;          // 20
    BSFixedString     materialName;        // 28
    std::uint32_t     materialID;          // 30
    NiColor           materialColor;       // 34
    float             buoyancy;            // 40
    std::uint32_t     flags;               // 44
    BGSImpactDataSet* havokImpactDataSet;  // 48
};
static_assert(sizeof(BGSMaterialType) == 0x50, "BGSMaterialType size");
