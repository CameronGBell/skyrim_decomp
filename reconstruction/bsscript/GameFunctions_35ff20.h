// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GameFunctions: GUESS(low); a static container for script command handlers; the original owner is unverified
// GameFunctions::SetTalkingActivatorActor: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger name without its old-build address suffix
// SCRIPT_PARAMETER, ScriptData, ScriptLocals, TESObjectREFR: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the parameter types of SCRIPT_FUNCTION::Execute_t (RE/S/SCRIPT_FUNCTION.h)
// a_paramInfo, a_scriptData, a_thisObj, a_containingObj, a_scriptObj, a_locals, a_opcodeOffsetPtr: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the parameter names of Script::ParseParameters there
// Script, Script::ParseParameters: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) OBSERVED; called as in the merged unit bsscript/Script_351170.h, with the script-data pointer CommonLibSSE-NG declares
// TESObjectREFR, OBJ_REFR: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the base object the compared code reads is declared
// TESObjectREFR::data, OBJ_REFR::objectReference: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); data at 0x40 (RE/T/TESObjectREFR.h), typed here with the merged TESForm stand-in
// FormType, FormType::TalkingActivator: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); form type 0x19 (RE/F/FormTypes.h)
// TESObjectREFR::unk08, actor, base: GUESS(low)
// TESForm, TESForm::formType, BGSTalkingActivator, BGSTalkingActivator::Function267410: from skyrim_shared/forms/BGSTalkingActivator_267410.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../skyrim_shared/forms/BGSTalkingActivator_267410.h"

struct SCRIPT_PARAMETER;
class ScriptData;
class ScriptLocals;

enum class FormType : std::uint8_t
{
    TalkingActivator = 0x19
};

struct OBJ_REFR
{
    TESForm* objectReference;  // 00
};

class TESObjectREFR
{
public:
    virtual ~TESObjectREFR();  // 00

    std::uint8_t unk08[0x38];  // 08
    OBJ_REFR     data;         // 40
};
static_assert(offsetof(TESObjectREFR, data) == 0x40, "TESObjectREFR::data offset");

class Script
{
public:
    static bool ParseParameters(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, std::uint32_t& a_opcodeOffsetPtr,
                                TESObjectREFR* a_thisObj, TESObjectREFR* a_containingObj, Script* a_scriptObj,
                                ScriptLocals* a_locals, ...);  // compared callee: 0x344ca0
};

class GameFunctions
{
public:
    static bool SetTalkingActivatorActor(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData,
                                         TESObjectREFR* a_thisObj, TESObjectREFR* a_containingObj, Script* a_scriptObj,
                                         ScriptLocals* a_locals, double&, std::uint32_t& a_opcodeOffsetPtr);
};
