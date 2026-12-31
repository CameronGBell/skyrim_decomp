// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ConsoleFunctions: GUESS(low); a static container for console command handlers; the original owner is unverified
// ConsoleFunctions::SetDisplayPlayerID: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger names it ConsoleFunc::handler::SetDisplayPlayerID
// SCRIPT_PARAMETER, ScriptData, ScriptLocals, TESObjectREFR: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the parameter types of SCRIPT_FUNCTION::Execute_t (RE/S/SCRIPT_FUNCTION.h)
// a_paramInfo, a_scriptData, a_thisObj, a_containingObj, a_scriptObj, a_locals, a_opcodeOffsetPtr: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the parameter names of Script::ParseParameters there
// a_result: GUESS(low); named after the parameter of CommonLibSSE-NG's SCRIPT_FUNCTION::Execute_t
// Script, Script::ParseParameters: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) OBSERVED; called as in the merged unit bsscript/Script_351170.h, with the script-data pointer CommonLibSSE-NG declares
// BGSSaveLoadManager: CRASHLOGGER_PDB(59818@2026.10.24)
// g_saveLoadManager3223e60: GUESS(low); the save/load manager pointer
// BGSSaveLoadManager::Function6245d0: GUESS(low); takes the player key
// BGSSaveLoadManager::Function623910: GUESS(low); the merged unit skyrim_shared/saveload/BGSSaveLoadManager_6239f0.h uses the same name
// BGSSaveLoadManager::Function624b10: GUESS(low); the merged unit skyrim_shared/saveload/BGSSaveLoadManager_624b10.h uses the same name; the second argument receives the string the manager's table holds for the ID (passed through to the table lookup)
// strtoul: GUESS(low) STANDIN; declared as in the merged unit bshavok/hkString_aa5ab0.h
// PlayerIDKey, PlayerIDKey::id, PlayerIDKey::flags, a_key, a_id, a_name, a_str, a_end, a_base, g_format1843e28, g_format1843e60, text, end, id, key, idString: GUESS(low)
// g_31dfb70: GUESS(low); the console log pointer, as named in the merged unit skyrim_shared/conditions/Script.h
// ConsoleLog, ConsoleLog::Function90f1b0: from skyrim/interface/ConsoleLog_90f1b0.h, labelled there
// BSFixedString::~BSFixedString: GUESS(medium); the string release at 0xeb1100, as in the merged unit bsinput/ButtonEvent_7b1690.h; declared in the included bscore/BSFixedString.h
// BSFixedString: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared and labelled in the included bscore/BSFixedString.h
#pragma once

#include <cstdint>

#include "../skyrim/interface/ConsoleLog_90f1b0.h"
#include "../bscore/BSFixedString.h"

struct SCRIPT_PARAMETER;
class ScriptData;
class ScriptLocals;
class TESObjectREFR;

extern "C" __declspec(dllimport) unsigned long strtoul(const char* a_str, char** a_end, int a_base);

struct PlayerIDKey
{
    std::uint32_t id;     // 00
    std::uint32_t flags;  // 04
};

class BGSSaveLoadManager
{
public:
    void Function623910();                                           // compared callee: 0x623910
    void Function6245d0(const PlayerIDKey* a_key);                    // compared callee: 0x6245d0
    void Function624b10(std::uint32_t a_id, BSFixedString* a_name);  // compared callee: 0x624b10
};

extern BGSSaveLoadManager* g_saveLoadManager3223e60;
extern ConsoleLog*         g_31dfb70;
extern const char          g_format1843e28[];
extern const char          g_format1843e60[];

class Script
{
public:
    static bool ParseParameters(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, std::uint32_t& a_opcodeOffsetPtr,
                                TESObjectREFR* a_thisObj, TESObjectREFR* a_containingObj, Script* a_scriptObj,
                                ScriptLocals* a_locals, ...);  // compared callee: 0x344ca0
};

class ConsoleFunctions
{
public:
    static bool SetDisplayPlayerID(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                       TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double& a_result,
                       std::uint32_t& a_opcodeOffsetPtr);
};
