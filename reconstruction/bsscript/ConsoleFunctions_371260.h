// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ConsoleFunctions: GUESS(low); a static container for console command handlers; the original owner is unverified
// ConsoleFunctions::ToggleGrass: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger names it ConsoleFunc::handler::ToggleGrass
// SCRIPT_PARAMETER, ScriptData, ScriptLocals, TESObjectREFR, Script: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the parameter types of SCRIPT_FUNCTION::Execute_t (RE/S/SCRIPT_FUNCTION.h)
// a_paramInfo, a_scriptData, a_thisObj, a_containingObj, a_scriptObj, a_locals, a_opcodeOffsetPtr: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the parameter names of Script::ParseParameters there
// a_result: GUESS(low); named after the parameter of CommonLibSSE-NG's SCRIPT_FUNCTION::Execute_t
// NiAVObject, NiAVObject::flags, NiAVObject::Flag, NiAVObject::Flag::kHidden, NiAVObject::GetAppCulled, NiAVObject::SetAppCulled: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); flags at 0xF4 (RE/N/NiAVObject.h)
// NiAVObject: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the flags are declared
// GrassManager, GrassManager::SetGrassEnabled: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger names 0x208c20 GrassManager::SetGrassEnabled_1401B69B0
// GrassManager::grassNode: GUESS(low); the node the function hides or shows
// TES::AddGrassForGrid, TES::RemoveGrassForGrid: CRASHLOGGER_PDB(59818@2026.10.24); callees at 0x1a46c0 and 0x1a47e0 respectively
// TES: GUESS(low); through bsmain/TES.h
// g_grassManager21a05f8: GUESS(low); the grass manager pointer
// g_tes32303b8: GUESS(low); the merged unit bsmain/TES_1a4c20.h uses the same name
// g_31dfb70: GUESS(low); the console log pointer, as named in the merged unit skyrim_shared/conditions/Script.h
// g_format1841510, g_string18414f0, g_string1841500: GUESS(low); the format the console line is printed with and the two states it is given
// a_cull: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the parameter name of NiAVObject::SetAppCulled there
// NiAVObject::unk00, GrassManager::unk00, hide: GUESS(low)
// ConsoleLog, ConsoleLog::Function90f1b0: from skyrim/interface/ConsoleLog_90f1b0.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../skyrim/interface/ConsoleLog_90f1b0.h"
#include "../bsmain/TES.h"

struct SCRIPT_PARAMETER;
class ScriptData;
class ScriptLocals;
class Script;

class NiAVObject
{
public:
    enum class Flag : std::uint32_t
    {
        kHidden = 1 << 0
    };

    bool GetAppCulled() const { return (flags & static_cast<std::uint32_t>(Flag::kHidden)) != 0; }
    void SetAppCulled(bool a_cull)
    {
        if (a_cull) {
            flags |= static_cast<std::uint32_t>(Flag::kHidden);
        } else {
            flags &= ~static_cast<std::uint32_t>(Flag::kHidden);
        }
    }

    std::uint8_t  unk00[0xF4];  // 00
    std::uint32_t flags;        // F4
};
static_assert(offsetof(NiAVObject, flags) == 0xF4, "NiAVObject::flags offset");

class GrassManager
{
public:
    void SetGrassEnabled(bool a_enabled);  // compared callee: 0x208c20

    std::uint8_t unk00[0x68];  // 00
    NiAVObject*  grassNode;    // 68
};
static_assert(offsetof(GrassManager, grassNode) == 0x68, "GrassManager::grassNode offset");

extern GrassManager* g_grassManager21a05f8;
extern TES*          g_tes32303b8;
extern ConsoleLog*   g_31dfb70;
extern const char    g_format1841510[];
extern const char    g_string18414f0[];
extern const char    g_string1841500[];

class ConsoleFunctions
{
public:
    static bool ToggleGrass(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                       TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double& a_result,
                       std::uint32_t& a_opcodeOffsetPtr);
};
