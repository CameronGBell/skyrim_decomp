// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing; sibling sources).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GameFunctions: GUESS(low); a static container for script command handlers; the original owner is unverified
// GameFunctions::SetActorAlpha: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger names it GameFunc::handler::SetActorAlpha
// SCRIPT_PARAMETER, ScriptData, ScriptLocals: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the parameter types of SCRIPT_FUNCTION::Execute_t (RE/S/SCRIPT_FUNCTION.h)
// TESObjectREFR: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through bsscript/Actor_6c5220.h
// a_paramInfo, a_scriptData, a_thisObj, a_containingObj, a_scriptObj, a_locals, a_opcodeOffsetPtr: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the parameter names of Script::ParseParameters there
// a_result: GUESS(low); named after the parameter of CommonLibSSE-NG's SCRIPT_FUNCTION::Execute_t
// Script, Script::ParseParameters: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) OBSERVED; called as in the merged unit bsscript/Script_351170.h, with the script-data pointer CommonLibSSE-NG declares
// AIProcess, PlayerCharacter: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the members the compared code uses are declared
// Actor: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through bsscript/Actor_6c5220.h
// TESForm: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through bsscript/Actor_6c5220.h
// Actor::UpdateAlpha: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); formType at 0x1A, currentProcess at 0xF8, UpdateAlpha in vtable slot 0xE0 (RE/A/Actor.h)
// AIProcess::SetAlpha: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger names it ActorProcess::SetAlpha_140680D70; the merged unit skyrim/ai/ActorProcess.h compares the same function under another name
// a_alpha: GUESS(low); named after the parameter of CommonLibSSE-NG's Actor::SetAlpha
// TESObjectREFR::AsActor: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); through bsscript/Actor_6c5220.h
// g_player3230778: GUESS(low); declared as in the merged unit bsscript/Actor_6abc00.h
// alpha, fade, reference, actor, low, kMaxAlpha, kInstantOffset: GUESS(low)
// TESForm::formType, Actor::currentProcess: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through bsscript/Actor_6c5220.h
#pragma once

#include <cstddef>
#include <cstdint>
#include "Actor_6c5220.h"

struct SCRIPT_PARAMETER;
class ScriptData;
class ScriptLocals;

static_assert(offsetof(TESForm, formType) == 0x1A, "TESForm::formType offset");
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class AIProcess
{
public:
    void SetAlpha(float a_alpha);  // compared callee: 0x7270d0
};

class Actor;

static_assert(sizeof(TESObjectREFR) == 0xA0, "TESObjectREFR size");

static_assert(offsetof(Actor, currentProcess) == 0xF8, "Actor::currentProcess offset");

class PlayerCharacter : public Actor
{
public:
};

extern PlayerCharacter* g_player3230778;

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
    static bool SetActorAlpha(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                       TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double& a_result,
                       std::uint32_t& a_opcodeOffsetPtr);
};
