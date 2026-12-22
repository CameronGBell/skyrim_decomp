// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ConsoleFunctions: GUESS(low); a static container for console command handlers; the original owner is unverified
// ConsoleFunctions::FunctionToggleVolumetricLighting: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger name without its old-build address suffix
// SCRIPT_PARAMETER, ScriptData, ScriptLocals, TESObjectREFR, Script: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the parameter types of SCRIPT_FUNCTION::Execute_t (RE/S/SCRIPT_FUNCTION.h)
// Global333d40a0, g_global333d40a0, Global333d40a0::unk00: GUESS(low) STANDIN; named as in the merged unit bsshader/ImageSpaceEffectDepthOfField_1551820.h, reduced to the member this command uses
// Global333d40a0::settings170, Settings170, Settings170::unk00, Settings170::flag08: GUESS(low) STANDIN; an object the global holds and the flag in it that mirrors the toggle
// g_bool3435f44: GUESS(low); the volumetric lighting flag the command flips
// g_bool34364c9: GUESS(low); a flag the command clears with every toggle
// enabled: GUESS(low)
// g_format1842830: GUESS(low); the message that reports the new state
// g_string1842800, g_string1842808: GUESS(low); the two state words printed for enabled and disabled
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

// An object that mirrors the volumetric lighting flag, reduced to that flag.
struct Settings170
{
    std::uint8_t unk00[0x8];  // 00
    bool         flag08;      // 08
};
static_assert(offsetof(Settings170, flag08) == 0x8, "Settings170::flag08 offset");

// The object the global points to, reduced to the member this command uses.
struct Global333d40a0
{
    std::uint8_t unk00[0x170];  // 000
    Settings170* settings170;   // 170
};
static_assert(offsetof(Global333d40a0, settings170) == 0x170, "Global333d40a0::settings170 offset");

extern bool            g_bool3435f44;
extern bool            g_bool34364c9;
extern Global333d40a0* g_global333d40a0;
extern ConsoleLog*     g_31dfb70;
extern const char      g_format1842830[];
extern const char      g_string1842800[];
extern const char      g_string1842808[];

class ConsoleFunctions
{
public:
    static bool FunctionToggleVolumetricLighting(const SCRIPT_PARAMETER*, ScriptData*, TESObjectREFR*,
                                                 TESObjectREFR*, Script*, ScriptLocals*, double&,
                                                 std::uint32_t&);
};
