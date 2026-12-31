// Source exposure: mixed (community declarations; CrashLogger PDB names; fo4-pdb names; the pinned image listing, RTTI).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ConditionFunctions: GUESS(low); the static container as the merged units ConditionFunctions_330290.h and ConditionFunctions_32ffc0.h name it; the original signature is unverified
// ConditionFunctions::IsPlayerActionActive: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger name without its old-build address suffix
// PLAYER_ACTION: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); int-sized as the merged unit skyrim_shared/actors/PlayerCharacter_7559b0.h declares it
// g_format1837fe0: GUESS(low); the format the result is printed with
// a_thisObj, a_param1, a_param2, a_result, action, value: GUESS(low)
// TESObjectREFR: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI; through skyrim_shared/refs/TESObjectREFR_2e6f30.h
// PlayerCharacter::IsActionInList: CRASHLOGGER_PDB(59818@2026.10.24) SYMBOLS(fo4-pdb); through skyrim_shared/actors/PlayerCharacter_741580.h
// g_player3230778: GUESS(low); through skyrim_shared/actors/PlayerCharacter_741580.h
// PlayerCharacter: EXE_RTTI; through skyrim_shared/actors/PlayerCharacter_741580.h
// ConsoleLog, ConsoleLog::Function90f1b0: GUESS(low); through skyrim/interface/ConsoleLog_90f1b0.h
// ConsoleLog::GetSingleton: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through skyrim/interface/ConsoleLog_90f1b0.h
// Script_tls_0x600: STANDIN GUESS(low); through skyrim_shared/conditions/Script.h
// g_31dfb70: GUESS(low); through skyrim_shared/conditions/Script.h
// PlayerCharacter: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the name this unit was drafted with; declared in the included skyrim_shared/actors/PlayerCharacter_741580.h, which names its own source
#pragma once

#include "../actors/PlayerCharacter_741580.h"

#include <cstddef>
#include <cstdint>

#include "Script.h"

enum class PLAYER_ACTION : std::int32_t
{
};

extern const char       g_format1837fe0[];

class ConditionFunctions
{
public:
    static bool IsPlayerActionActive(TESObjectREFR* a_thisObj, void* a_param1, void* a_param2, double& a_result);
};
