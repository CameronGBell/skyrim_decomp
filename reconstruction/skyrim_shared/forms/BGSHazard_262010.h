// Source exposure: mixed (community declarations; CrashLogger PDB names; merged units of this project: the included headers; the pinned image listing).
// Code origin: declarations and small inline members
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// BGSHazard, InitializeData, Load, InitItemImpl, data, TESImageSpaceModifiableForm, formImageSpaceModifying, TESImageSpaceModifier: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Every other name comes from an included header and is labelled there.
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/AutoMemContext.h"
#include "bscore/AutoScrapBuffer_117f070.h"
#include "bscore/ByteOrder.h"
#include "skyrim_shared/forms/BGSHazardData.h"
#include "skyrim_shared/forms/BGSPreloadable_262010.h"
#include "skyrim_shared/forms/FormIDStorage.h"
#include "skyrim_shared/forms/TESFile_262b20.h"
#include "skyrim_shared/forms/TESForm_262b20.h"
#include "skyrim_shared/forms/TESObjectBOOK_280760.h"

class TESImageSpaceModifier;

class TESImageSpaceModifiableForm : public BaseFormComponent
{
public:
    ~TESImageSpaceModifiableForm() override;                // 00
    void InitializeDataComponent() override;                // 01
    void ClearDataComponent() override;                     // 02
    void CopyComponent(BaseFormComponent* a_rhs) override;  // 03

    TESImageSpaceModifier* formImageSpaceModifying;  // 08
};
static_assert(sizeof(TESImageSpaceModifiableForm) == 0x10, "TESImageSpaceModifiableForm size");

class BGSHazard :
    public TESBoundObject,              // 00
    public TESFullName,                 // 30
    public TESModel,                    // 40
    public BGSPreloadable,              // 68
    public TESImageSpaceModifiableForm  // 70
{
public:
    void InitializeData() override;      // 04
    void ClearData() override;           // 05
    bool Load(TESFile* a_mod) override;  // 06, compared: 0x262010
    void InitItemImpl() override;        // 13

    BGSHazardData data;  // 80
};
static_assert(sizeof(BGSHazard) == 0xB8, "BGSHazard size");
