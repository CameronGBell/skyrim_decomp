// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing, RTTI).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GameFunctions: GUESS(low); a static container for script command handlers; the original owner is unverified
// GameFunctions::GetSelf: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger name without its old-build address suffix
// SCRIPT_PARAMETER, ScriptData, ScriptLocals: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the parameter types of SCRIPT_FUNCTION::Execute_t (RE/S/SCRIPT_FUNCTION.h)
// TESBoundObject: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// FormType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); formID at 0x14, formType at 0x1A, data at 0x40 (RE/T/TESForm.h, RE/T/TESObjectREFR.h)
// SetFormResult345810, a_formID: GUESS(low); declared as in the merged unit bsscript/GameFunctions_353590.h; stores the form ID into the command result
// Function1e0bf0, a_formType: GUESS(low); a test on a form type; which types it accepts is unverified
// g_format183e4a8: GUESS(low); the format the console line is printed with
// a_thisObj, a_result, selfID: GUESS(low)
// Script_tls_0x600, g_31dfb70: GUESS(low); declared as in the merged unit skyrim_shared/conditions/Script.h (the console-mode flag and the console log pointer)
// TESForm, TESForm::formID, TESForm::formType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through skyrim_shared/forms/TESForm.h
// TESObjectREFR: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI; through skyrim_shared/refs/TESObjectREFR_2e6f30.h
// OBJ_REFR::objectReference, TESObjectREFR::data: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through skyrim_shared/refs/TESObjectREFR_2e6f30.h
// TESForm::IsPersistent: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission); through skyrim_shared/forms/TESForm.h
// ConsoleLog, ConsoleLog::Function90f1b0: from skyrim/interface/ConsoleLog_90f1b0.h, labelled there
#pragma once

#include "../skyrim_shared/refs/TESObjectREFR_2e6f30.h"

#include <cstddef>
#include <cstdint>

#include "../skyrim/interface/ConsoleLog_90f1b0.h"

struct SCRIPT_PARAMETER;
class ScriptData;
class ScriptLocals;
class Script;

enum class FormType : std::uint8_t;

static_assert(offsetof(TESForm, formID) == 0x14, "TESForm::formID offset");
static_assert(offsetof(TESForm, formType) == 0x1A, "TESForm::formType offset");
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class TESBoundObject : public TESForm
{
};

static_assert(offsetof(TESObjectREFR, data) == 0x40, "TESObjectREFR::data offset");

bool Function1e0bf0(FormType a_formType);                                   // compared callee: 0x1e0bf0
void SetFormResult345810(const std::uint32_t& a_formID, double& a_result);  // compared callee: 0x345810

extern __declspec(thread) bool Script_tls_0x600;
extern ConsoleLog*                g_31dfb70;
extern const char                g_format183e4a8[];

class GameFunctions
{
public:
    static bool GetSelf(const SCRIPT_PARAMETER*, ScriptData*, TESObjectREFR* a_thisObj, TESObjectREFR*, Script*, ScriptLocals*,
                        double& a_result, std::uint32_t&);
};
