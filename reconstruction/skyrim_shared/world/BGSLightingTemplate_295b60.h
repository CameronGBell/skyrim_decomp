// Source exposure: mixed (Fallout 3 sibling resemblance only, community declarations and the contributor-owned pack; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// BGSLightingTemplate, TESForm: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// data, lightFadeStart, lightFadeEnd, directionalAmbientLightingColors, INTERIOR_DATA, BGSDirectionalAmbientLightingColors: CRASHLOGGER_PDB(59818@2026.10.24)
// formFlags: CRASHLOGGER_PDB(59818@2026.10.24); read through the TESForm gap at 0x10, offset measured from the listing
// SetFormFlag: GUESS(low); a non-virtual TESForm helper at 0x1e60b0, the tail call of this body
// g_lightFadeStartDefault, g_lightFadeEndDefault: GUESS(low); the two floats the body loads by address, named for the member they feed
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004e0000_o2.cpp:49422 resembles TestBit (not opened while drafting; nothing was adapted from it)
#pragma once

#include <cstdint>
#include <cstddef>
#include "declarations/BaseFormComponent.h"
#include "generated/crashlogger_pdb/types/BGSDirectionalAmbientLightingColors.h"
#include "generated/crashlogger_pdb/types/INTERIOR_DATA.h"

// RULE-EXCEPTION: R1. The shared TESForm declaration hides formFlags in its unknown region.
// FormBase295b60: GUESS(low) STANDIN; for the portion of TESForm read here.
struct FormBase295b60 : BaseFormComponent
{
    std::uint8_t  unk08[8];
    std::uint32_t formFlags;
    std::uint8_t  unk14[12];
};
static_assert(offsetof(FormBase295b60, formFlags) == 0x10, "form flags offset");

extern float g_lightFadeStartDefault;
extern float g_lightFadeEndDefault;

class BGSLightingTemplate : public FormBase295b60
{
public:
    void Function295b60();
    void SetFormFlag(bool a_set);

    // 20
    INTERIOR_DATA data;
    // 80
    BGSDirectionalAmbientLightingColors directionalAmbientLightingColors;
};
static_assert(sizeof(BGSLightingTemplate) == 0xA0, "BGSLightingTemplate size");
static_assert(offsetof(BGSLightingTemplate, data) == 0x20, "interior data offset");
static_assert(offsetof(BGSLightingTemplate, data) + offsetof(INTERIOR_DATA, lightFadeStart) == 0x70, "light fade start offset");
static_assert(offsetof(BGSLightingTemplate, data) + offsetof(INTERIOR_DATA, lightFadeEnd) == 0x74, "light fade end offset");
