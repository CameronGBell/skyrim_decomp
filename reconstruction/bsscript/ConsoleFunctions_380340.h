// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ConsoleFunctions: GUESS(low); a static container for console command handlers; the original owner is unverified
// ConsoleFunctions::TogglePostponeBlurryEffect: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger name without its old-build address suffix
// SCRIPT_PARAMETER, ScriptData, ScriptLocals, TESObjectREFR, Script: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the parameter types of SCRIPT_FUNCTION::Execute_t (RE/S/SCRIPT_FUNCTION.h)
// Global333d40a0, g_global333d40a0, Global333d40a0::unk00, Global333d40a0::flag210: GUESS(low) STANDIN; named and laid out as in the merged unit bsshader/ImageSpaceEffectDepthOfField_1551820.h, which reads the same flag
// g_format1844180: GUESS(low); the message that reports the new state
// g_string1840898, g_string184089c: GUESS(low); the two state words printed for on and off
// g_31dfb70: GUESS(low); the console log pointer, as named in the merged unit skyrim_shared/conditions/Script.h
// ConsoleLog, ConsoleLog::Function90f1b0: from skyrim/interface/ConsoleLog_90f1b0.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../skyrim/interface/ConsoleLog_90f1b0.h"

struct SCRIPT_PARAMETER;
class ScriptData;
class ScriptLocals;
class TESObjectREFR;
class Script;

// The object holding the postpone-blurry-effect flag, reduced to that flag.
struct Global333d40a0
{
    std::uint8_t unk00[0x210];  // 000
    std::uint8_t flag210;       // 210
};
static_assert(offsetof(Global333d40a0, flag210) == 0x210, "Global333d40a0::flag210 offset");

extern Global333d40a0* g_global333d40a0;
extern ConsoleLog*     g_31dfb70;
extern const char      g_format1844180[];
extern const char      g_string1840898[];
extern const char      g_string184089c[];

class ConsoleFunctions
{
public:
    static bool TogglePostponeBlurryEffect(const SCRIPT_PARAMETER*, ScriptData*, TESObjectREFR*,
                                           TESObjectREFR*, Script*, ScriptLocals*, double&,
                                           std::uint32_t&);
};
