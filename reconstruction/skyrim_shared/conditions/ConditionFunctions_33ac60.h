// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ConditionFunctions: GUESS(low); the static container as the merged units ConditionFunctions_330290.h and ConditionFunctions_32ffc0.h name it; the original signature is unverified
// ConditionFunctions::LocAliasIsLocation: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger name without its old-build address suffix
// TESObjectREFR, BGSLocation: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); forward declarations only
// TESQuest: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the member the compared code calls is declared
// TESQuest::FindAliasData: CRASHLOGGER_PDB(59818@2026.10.24); the name the merged unit bsscript/TESQuest_3d8610.h uses, with the result typed as a location as the comment above the class says
// Script_tls_0x620: GUESS(low); the quest whose script is running, as the merged unit bsscript/GameFunctions_36bd10.h declares it
// g_format1838688, a_param1, a_param2, a_result, quest, location: GUESS(low)
// ConsoleLog, ConsoleLog::GetSingleton, ConsoleLog::Function90f1b0, Script_tls_0x600, g_31dfb70: from skyrim_shared/conditions/Script.h and skyrim/interface/ConsoleLog_90f1b0.h, labelled there
#pragma once

#include <cstdint>

#include "Script.h"

class BGSLocation;

// The merged unit bsscript/TESQuest_3d8610.h types the lookup result as BGSBaseAlias; this caller compares it with a
// location parameter, so the table presumably holds the locations that fill the quest's location aliases.
class TESQuest
{
public:
    BGSLocation* FindAliasData(std::uint32_t);  // compared callee: 0x3d8610
};

extern __declspec(thread) TESQuest* Script_tls_0x620;

extern const char g_format1838688[];

class ConditionFunctions
{
public:
    static bool LocAliasIsLocation(TESObjectREFR*, void* a_param1, void* a_param2, double& a_result);
};
