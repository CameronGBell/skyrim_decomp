// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing, RTTI).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GameFunctions: GUESS(low); a static container for script command handlers; the original owner is unverified
// GameFunctions::ShowRaceMenu: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger name without its old-build address suffix
// SCRIPT_PARAMETER, ScriptData, ScriptLocals: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the parameter types of SCRIPT_FUNCTION::Execute_t (RE/S/SCRIPT_FUNCTION.h)
// a_paramInfo, a_scriptData, a_thisObj, a_containingObj, a_scriptObj, a_locals, a_opcodeOffsetPtr: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the parameter names of Script::ParseParameters there
// Script, Script::ParseParameters: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) OBSERVED; called as in the merged unit bsscript/Script_351170.h, with the script-data pointer CommonLibSSE-NG declares
// Actor, PlayerCharacter: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the members the compared code uses are declared
// TESRace, a_updateWeight: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the race form and the parameter name of Actor::DoReset3D (RE/A/Actor.h)
// Actor::DoReset3D: CRASHLOGGER_PDB(59818@2026.10.24); declared as in the merged unit skyrim_shared/actors/PlayerCharacter_741980.h
// Actor::Function6ad970, a_newRace, a_extra: GUESS(low); owner, name and parameter types as in the merged unit skyrim_shared/actors/Actor_a028e0.h; presumably switches the actor to the race
// g_player3230778: GUESS(low); the player reference, typed as in the merged units
// race: GUESS(low)
// TESObjectREFR: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI; through skyrim_shared/refs/TESObjectREFR_2e6f30.h
// ShowRaceMenu_1409797C0_0: from skyrim/papyrus/FreeFunction_96a770.h, labelled there
#pragma once

#include "../skyrim_shared/refs/TESObjectREFR_2e6f30.h"

#include <cstdint>

#include "../skyrim/papyrus/FreeFunction_96a770.h"

struct SCRIPT_PARAMETER;
class ScriptData;
class ScriptLocals;
class TESRace;

class Actor : public TESObjectREFR
{
public:
    void Function6ad970(TESRace* a_newRace, bool a_extra);  // compared callee: 0x6ad970
    void DoReset3D(bool a_updateWeight);                    // compared callee: 0x739a40
};

class PlayerCharacter : public Actor
{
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
    static bool ShowRaceMenu(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                             TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double&,
                             std::uint32_t& a_opcodeOffsetPtr);
};
