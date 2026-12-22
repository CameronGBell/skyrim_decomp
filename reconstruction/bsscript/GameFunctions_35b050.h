// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GameFunctions: GUESS(low); a static container for script command handlers; the original owner is unverified
// GameFunctions::GetActionRef: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger name without its old-build address suffix
// SCRIPT_PARAMETER, ScriptData, ScriptLocals: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the parameter types of SCRIPT_FUNCTION::Execute_t (RE/S/SCRIPT_FUNCTION.h)
// a_thisObj, a_result: GUESS(low); named after the parameters of CommonLibSSE-NG's SCRIPT_FUNCTION::Execute_t
// TESForm, TESObjectREFR: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the members the compared code uses are declared
// TESForm::formID: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); at 0x14 (RE/T/TESForm.h)
// TESObjectREFR::GetActionReference: GUESS(low); the spelling of the merged unit skyrim_shared/refs/TESObjectREFRExtraPrefixLayout.h for the forwarder at this address
// SetFormResult345810, a_formID: GUESS(low); stores the form ID into the command result, declared as in the merged unit bsscript/GameFunctions_353590.h
// TESForm::Slot00, TESForm::unk08, TESForm::unk18, refFormID: GUESS(low)
// g_format183e490: GUESS(low); the message printed in console mode with the form ID
// Script, ConsoleLog, ConsoleLog::Function90f1b0, Script_tls_0x600, g_31dfb70: from skyrim_shared/conditions/Script.h and skyrim/interface/ConsoleLog_90f1b0.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../skyrim_shared/conditions/Script.h"

struct SCRIPT_PARAMETER;
class ScriptData;
class ScriptLocals;

class TESForm
{
public:
    virtual void Slot00();  // 00

    std::uint8_t  unk08[0xC];  // 08
    std::uint32_t formID;      // 14
    std::uint8_t  unk18[0x8];  // 18
};
static_assert(offsetof(TESForm, formID) == 0x14, "TESForm::formID offset");
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class TESObjectREFR : public TESForm
{
public:
    TESObjectREFR* GetActionReference() const;  // compared callee: 0x2e7b50
};

void SetFormResult345810(const std::uint32_t& a_formID, double& a_result);  // compared callee: 0x345810

extern const char g_format183e490[];

class GameFunctions
{
public:
    static bool GetActionRef(const SCRIPT_PARAMETER*, ScriptData*, TESObjectREFR* a_thisObj, TESObjectREFR*, Script*, ScriptLocals*,
                             double& a_result, std::uint32_t&);
};
