// Source exposure: mixed (community declarations; CrashLogger PDB names; fo4-pdb names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ConditionFunctions: GUESS(low); the static container as the merged units ConditionFunctions_330290.h and ConditionFunctions_32ffc0.h name it; the original signature is unverified
// ConditionFunctions::IsPlayerActionActive: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger name without its old-build address suffix
// TESObjectREFR, PlayerCharacter: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the members the compared code uses are declared
// PLAYER_ACTION: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); int-sized as the merged unit skyrim_shared/actors/PlayerCharacter_7559b0.h declares it
// PlayerCharacter::IsActionInList: CRASHLOGGER_PDB(59818@2026.10.24) SYMBOLS(fo4-pdb); as the merged unit skyrim_shared/actors/PlayerCharacter_7559b0.h declares it
// g_player3230778: GUESS(low); the spelling of the merged units bsscript/Actor_6abc00.h and bsscript/Actor_9ff9b0.h
// g_format1837fe0: GUESS(low); the format the result is printed with
// a_thisObj, a_param1, a_param2, a_result, a_action, action, value: GUESS(low)
// ConsoleLog, ConsoleLog::GetSingleton, ConsoleLog::Function90f1b0, Script_tls_0x600, g_31dfb70: from skyrim_shared/conditions/Script.h and skyrim/interface/ConsoleLog_90f1b0.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "Script.h"

enum class PLAYER_ACTION : std::int32_t
{
};

class TESObjectREFR
{
public:
};

class PlayerCharacter : public TESObjectREFR
{
public:
    bool IsActionInList(PLAYER_ACTION a_action) const;  // compared callee: 0x756c60
};

extern PlayerCharacter* g_player3230778;
extern const char       g_format1837fe0[];

class ConditionFunctions
{
public:
    static bool IsPlayerActionActive(TESObjectREFR* a_thisObj, void* a_param1, void* a_param2, double& a_result);
};
