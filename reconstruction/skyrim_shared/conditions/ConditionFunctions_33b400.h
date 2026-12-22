// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ConditionFunctions: GUESS(low); the static container as the merged units ConditionFunctions_330290.h and ConditionFunctions_32ffc0.h name it; the original signature is unverified
// ConditionFunctions::GetEventData: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger name without its old-build address suffix
// TESParameters, TESParameters::SplitParameter: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); the names the merged unit skyrim_shared/forms/TESParameters_4a90c0.h uses, with a wider value parameter as the comment above the class says
// TESObjectREFR, TESForm: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); forward declarations only
// BGSStoryEvent: STANDIN GUESS(low); taken to be the story manager event being handled, since the callee reads a word at the offset CommonLibSSE-NG gives BGSStoryEvent::index
// BGSStoryEvent::Function533db0: GUESS(low); presumably returns the value of one member of the event, picked by the two halves of the parameter and compared with the form
// Script_tls_0x650: GUESS(low); a per-thread pointer to the story event the conditions are run for, a guess
// a_param1, a_param2, a_result, low, high, value: GUESS(low)
// ConsoleLog, ConsoleLog::GetSingleton, ConsoleLog::Function90f1b0, Script_tls_0x600, g_31dfb70: from skyrim_shared/conditions/Script.h and skyrim/interface/ConsoleLog_90f1b0.h, labelled there
#pragma once

#include <cstdint>

#include "Script.h"

class TESForm;

// Not the merged header skyrim_shared/forms/TESParameters_4a90c0.h: that one takes a 32-bit value, while this caller
// hands over the whole pointer-sized parameter without narrowing it; the callee reads only the low 32 bits either way.
class TESParameters
{
public:
    static void SplitParameter(std::uintptr_t, std::uint16_t*, std::uint16_t*);  // compared callee: 0x4a90c0
};

class BGSStoryEvent
{
public:
    std::uint32_t Function533db0(std::int32_t, std::uint32_t, TESForm*);  // compared callee: 0x533db0
};

extern __declspec(thread) BGSStoryEvent* Script_tls_0x650;

class ConditionFunctions
{
public:
    static bool GetEventData(TESObjectREFR*, void* a_param1, void* a_param2, double& a_result);
};
