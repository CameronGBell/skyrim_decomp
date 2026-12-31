// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSAttackDataForm, BGSAttackDataMap, BaseFormComponent, TESForm: EXE_RTTI
// BGSAttackDataForm::Load: CRASHLOGGER_PDB(59818@2026.10.24)
// attackDataMap, TESFile: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiPointer: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through gamebryo/nimain/NiPointer_194880.h
// EnsureAttackDataMap, BGSAttackDataMap::Load, a_form, a_file: GUESS(low)
#pragma once

#include <cstddef>
#include "../../../gamebryo/nimain/NiPointer_194880.h"

class TESForm;
class TESFile;

class BGSAttackDataMap
{
public:
    // Reads the attack entries of a form from its file.
    void Load(TESForm* a_form, TESFile* a_file);
};

class BaseFormComponent
{
public:
    virtual ~BaseFormComponent();
};

class BGSAttackDataForm : public BaseFormComponent
{
public:
    // a_form, a_file: OBSERVED; both passed on to the attack data map (the CrashLogger prototype has neither)
    void Load(TESForm* a_form, TESFile* a_file);
    // Makes sure an attack data map exists before it is filled.
    void EnsureAttackDataMap();

    NiPointer<BGSAttackDataMap> attackDataMap;  // 08
};
static_assert(offsetof(BGSAttackDataForm, attackDataMap) == 0x8, "BGSAttackDataForm::attackDataMap offset");
