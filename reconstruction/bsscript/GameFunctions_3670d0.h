// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GameFunctions: GUESS(low); a static container for script command handlers; the original owner is unverified
// GameFunctions::SetLocationAliasCleared: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger name without its old-build address suffix
// SCRIPT_PARAMETER, ScriptData, ScriptLocals, TESObjectREFR: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the parameter types of SCRIPT_FUNCTION::Execute_t (RE/S/SCRIPT_FUNCTION.h)
// a_paramInfo, a_scriptData, a_thisObj, a_containingObj, a_scriptObj, a_locals, a_opcodeOffsetPtr: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the parameter names of Script::ParseParameters there
// Script, Script::ParseParameters: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) OBSERVED; called as in the merged unit bsscript/Script_351170.h, with the script-data pointer CommonLibSSE-NG declares
// BGSLocation, TESQuest: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the members the compared code calls are declared
// TESQuest::FindAliasData: CRASHLOGGER_PDB(59818@2026.10.24); the name the merged unit bsscript/TESQuest_3d8610.h uses, with the result typed as a location as the comment above the class says
// BGSLocation::Function299c40, a_cleared: GUESS(low); the merged unit unmapped/support/Obj299c40.h names this address Obj299c40::Function299c40 on a placeholder owner whose cleared flags sit where CommonLibSSE-NG puts BGSLocation::cleared; presumably sets whether the location is cleared
// Script_tls_0x620: GUESS(low); the quest whose script is running, as the merged unit bsscript/GameFunctions_36bd10.h declares it
// kNoAliasID, aliasID, cleared, quest, location: GUESS(low)
#pragma once

#include <cstdint>

struct SCRIPT_PARAMETER;
class ScriptData;
class ScriptLocals;
class TESObjectREFR;

class BGSLocation
{
public:
    void Function299c40(bool a_cleared);  // compared callee: 0x299c40
};

// The merged unit bsscript/TESQuest_3d8610.h types the lookup result as BGSBaseAlias; this caller sets a location's
// cleared state through it, so the table presumably holds the locations that fill the quest's location aliases.
class TESQuest
{
public:
    BGSLocation* FindAliasData(std::uint32_t);  // compared callee: 0x3d8610
};

extern __declspec(thread) TESQuest* Script_tls_0x620;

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
    static bool SetLocationAliasCleared(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                                        TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double&,
                                        std::uint32_t& a_opcodeOffsetPtr);
};
