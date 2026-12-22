// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ConditionFunctions: GUESS(low); the static container as the merged units ConditionFunctions_330290.h and ConditionFunctions_32ffc0.h name it; the original signature is unverified
// ConditionFunctions::GetPairedAnimation: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger name without its old-build address suffix
// TESObjectREFR: STANDIN GUESS(low); the calling reference, passed whole as the handled object the merged handle lookup takes
// RefrDispatcher, g_refrDispatcher31df410: GUESS(low) STANDIN; named as in the merged unit skyrim_shared/refs/TESObjectREFR_2fd630.h, reduced to the call this function makes
// RefrDispatcher::Function5503f0, a_handle: GUESS(low); a query on the dispatcher for the reference behind the handle
// g_format1837f58: GUESS(low); the format the result is printed with
// a_thisObj, a_result, dispatcher, handle: GUESS(low)
// BSPointerHandle, HandledObject, BSPointerHandleManagerInterface, BSPointerHandleManagerInterface::Function2f60c0: from bscore/BSPointerHandleManagerInterface_2f60c0.h, labelled there
// ConsoleLog, ConsoleLog::GetSingleton, ConsoleLog::Function90f1b0, Script_tls_0x600, g_31dfb70: from skyrim_shared/conditions/Script.h and skyrim/interface/ConsoleLog_90f1b0.h, labelled there
#pragma once

#include <cstdint>

#include "../../bscore/BSPointerHandleManagerInterface_2f60c0.h"
#include "Script.h"

class TESObjectREFR : public HandledObject
{
};

// The object the global points to, reduced to the query this function makes.
struct RefrDispatcher
{
    bool Function5503f0(BSPointerHandle* a_handle);  // callee at 0x5503f0, not compared
};

extern RefrDispatcher* g_refrDispatcher31df410;
extern const char      g_format1837f58[];

class ConditionFunctions
{
public:
    static bool GetPairedAnimation(TESObjectREFR* a_thisObj, void*, void*, double& a_result);
};
