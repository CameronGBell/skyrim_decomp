// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ConsoleFunctions: GUESS(low); a static container for console command handlers; the original owner is unverified
// ConsoleFunctions::LoadGame: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger names it ConsoleFunc::handler::LoadGame
// SCRIPT_PARAMETER, ScriptData, ScriptLocals, TESObjectREFR: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the parameter types of SCRIPT_FUNCTION::Execute_t (RE/S/SCRIPT_FUNCTION.h)
// a_paramInfo, a_scriptData, a_thisObj, a_containingObj, a_scriptObj, a_locals, a_opcodeOffsetPtr: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the parameter names of Script::ParseParameters there
// a_result: GUESS(low); named after the parameter of CommonLibSSE-NG's SCRIPT_FUNCTION::Execute_t
// Script::ParseParameters: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) OBSERVED; called as in the merged unit bsscript/Script_351170.h, with the script-data pointer CommonLibSSE-NG declares
// Script: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through bsscript/GameFunctions.h
// BGSSaveLoadManager, BGSSaveLoadManager::Load_Impl: CRASHLOGGER_PDB(59818@2026.10.24)
// a_fileName, a_deviceID, a_outputStats, a_checkForMods: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the parameter names CommonLibSSE-NG gives BGSSaveLoadManager::Load_Impl (RE/B/BGSSaveLoadManager.h)
// UISaveLoadManager: CRASHLOGGER_PDB(59818@2026.10.24)
// UISaveLoadManager::Function990c40: GUESS(low); the merged unit skyrim_shared/actors/Owner990c40.h uses the same name; here it returns whether a save device is ready
// Main::PostReloadInit: CRASHLOGGER_PDB(59818@2026.10.24)
// g_uiSaveLoadManager31e0140: GUESS(low); the merged unit skyrim/interface/UISaveLoadManager_990820.h uses the same name
// g_saveLoadManager3223e60: GUESS(low); the save/load manager pointer
// g_flag_3230521: GUESS(low); the merged unit leaves/MemoryManagerFactories_01.h uses the same name; set before the load starts
// g_format1841060: GUESS(low); the message printed when no save device is ready
// fileName, flag0, flag1, flag2, flag3: GUESS(low)
// g_31dfb70: GUESS(low); the console log pointer, as named in the merged unit skyrim_shared/conditions/Script.h
// ConsoleLog, ConsoleLog::Function90f1b0: from skyrim/interface/ConsoleLog_90f1b0.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../skyrim/interface/ConsoleLog_90f1b0.h"
#include "GameFunctions.h"

class UISaveLoadManager
{
public:
    bool Function990c40();  // compared callee: 0x990c40
};

class BGSSaveLoadManager
{
public:
    bool Load_Impl(const char* a_fileName, std::int32_t a_deviceID, std::uint32_t a_outputStats, bool a_checkForMods);  // compared callee: 0x622f30
};

class Main
{
public:
    static void PostReloadInit();  // compared callee: 0x65c000
};

extern UISaveLoadManager*  g_uiSaveLoadManager31e0140;
extern BGSSaveLoadManager* g_saveLoadManager3223e60;
extern bool                g_flag_3230521;
extern ConsoleLog*         g_31dfb70;
extern const char          g_format1841060[];

class ConsoleFunctions
{
public:
    static bool LoadGame(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                       TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double& a_result,
                       std::uint32_t& a_opcodeOffsetPtr);
};
