// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing, RTTI).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GameFunctions: GUESS(low); a static container for script command handlers; the original owner is unverified
// GameFunctions::StopReferenceEffect: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger name without its old-build address suffix
// SCRIPT_PARAMETER, ScriptData, ScriptLocals: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the parameter types of SCRIPT_FUNCTION::Execute_t (RE/S/SCRIPT_FUNCTION.h)
// a_paramInfo, a_scriptData, a_thisObj, a_containingObj, a_scriptObj, a_locals, a_opcodeOffsetPtr: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the parameter names of Script::ParseParameters there
// Script, Script::ParseParameters: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) OBSERVED; called as in the merged unit bsscript/Script_351170.h, with the script-data pointer CommonLibSSE-NG declares
// ProcessLists, BGSReferenceEffect, BGSReferenceEffect::Data: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSArtObject, TESEffectShader: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); forward-declared forms (RE/B/BGSArtObject.h, RE/T/TESEffectShader.h)
// BGSReferenceEffect::data, BGSReferenceEffect::Data::artObject, BGSReferenceEffect::Data::effectShader: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the art and shader at 0x20 and 0x28 (RE/B/BGSReferenceEffect.h)
// ProcessLists::Function785310: GUESS(low); presumably stops the shader effects of the given shader on the reference, a guess from the command name
// ProcessLists::Function785420: GUESS(low); presumably stops the art effects of the given art object on the reference, a guess from the command name
// g_processLists219e570: GUESS(low); the process-lists singleton, named and typed as most merged units do
// g_format183e728, g_format183e758: GUESS(low); the console messages for a reference with a name and for one without
// effect, target, art, shader, log: GUESS(low)
// Script_tls_0x600, g_31dfb70: GUESS(low); declared as in the merged unit skyrim_shared/conditions/Script.h (the console-mode flag and the console log pointer)
// TESForm, TESForm::GetFormEditorID: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); GetFormEditorID is virtual slot 0x32 (RE/T/TESForm.h); through skyrim_shared/forms/TESForm.h
// TESObjectREFR::GetReferenceName: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission); through skyrim_shared/refs/TESObjectREFR_2e6f30.h
// g_player3230778: GUESS(low); through skyrim_shared/actors/PlayerCharacter_741580.h
// TESObjectREFR: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI; through skyrim_shared/refs/TESObjectREFR_2e6f30.h
// PlayerCharacter: EXE_RTTI; through skyrim_shared/actors/PlayerCharacter_741580.h
// ConsoleLog, ConsoleLog::Function90f1b0: from skyrim/interface/ConsoleLog_90f1b0.h, labelled there
// PlayerCharacter: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the name this unit was drafted with; declared in the included skyrim_shared/actors/PlayerCharacter_741580.h, which names its own source
#pragma once

#include "../skyrim_shared/actors/PlayerCharacter_741580.h"

#include <cstddef>
#include <cstdint>

#include "../skyrim/interface/ConsoleLog_90f1b0.h"

struct SCRIPT_PARAMETER;
class ScriptData;
class ScriptLocals;
class TESEffectShader;
class BGSArtObject;

class BGSReferenceEffect : public TESForm
{
public:
    struct Data
    {
        BGSArtObject*    artObject;     // 00
        TESEffectShader* effectShader;  // 08
    };

    Data data;  // 20
};
static_assert(offsetof(BGSReferenceEffect, data) == 0x20, "BGSReferenceEffect::data offset");

class ProcessLists
{
public:
    void Function785310(TESObjectREFR*, TESEffectShader*);  // compared callee: 0x785310
    void Function785420(TESObjectREFR*, BGSArtObject*);     // compared callee: 0x785420
};

extern __declspec(thread) bool Script_tls_0x600;
extern ProcessLists*              g_processLists219e570;
extern ConsoleLog*                g_31dfb70;
extern const char                 g_format183e728[];
extern const char                 g_format183e758[];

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
    static bool StopReferenceEffect(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                                    TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double&,
                                    std::uint32_t& a_opcodeOffsetPtr);
};
