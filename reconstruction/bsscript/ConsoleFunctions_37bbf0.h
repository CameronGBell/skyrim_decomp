// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ConsoleFunctions: GUESS(low); a static container for console command handlers; the original owner is unverified
// ConsoleFunctions::HotLoadPlugin: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger name without its old-build address suffix
// SCRIPT_PARAMETER, ScriptData, ScriptLocals, TESObjectREFR: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the parameter types of SCRIPT_FUNCTION::Execute_t (RE/S/SCRIPT_FUNCTION.h)
// a_paramInfo, a_scriptData, a_thisObj, a_containingObj, a_scriptObj, a_locals, a_opcodeOffsetPtr: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the parameter names of Script::ParseParameters there
// Script, Script::ParseParameters: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) OBSERVED; called as in the merged unit bsscript/Script_351170.h, with the script-data pointer CommonLibSSE-NG declares
// TESDataHandler, TESDataHandler::CloseAllTES: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); declared as in the merged unit skyrim/controls/TESDataHandler_1c0c10.h, reduced to the calls this command makes
// a_force: GUESS(low); the parameter name the merged unit skyrim/controls/TESDataHandler_1c0c10.h uses
// TESDataHandler::Function1c3a00, a_fileName: GUESS(low); a data handler call given the plugin name, presumably the one that loads it
// g_dataHandler219ded8: GUESS(low); declared as in the merged unit bsmain/TES_1a2520.h
// kMaxPluginName, pluginName: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct SCRIPT_PARAMETER;
class ScriptData;
class ScriptLocals;
class TESObjectREFR;

class Script
{
public:
    static bool ParseParameters(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, std::uint32_t& a_opcodeOffsetPtr,
                                TESObjectREFR* a_thisObj, TESObjectREFR* a_containingObj, Script* a_scriptObj,
                                ScriptLocals* a_locals, ...);  // compared callee: 0x344ca0
};

class TESDataHandler
{
public:
    void Function1c3a00(const char* a_fileName);  // callee at 0x1c3a00, not compared
    void CloseAllTES(bool a_force);               // callee at 0x1c0c10, not compared
};

extern TESDataHandler* g_dataHandler219ded8;

// The size of the buffer the plugin name is read into.
constexpr std::size_t kMaxPluginName = 0x200;

class ConsoleFunctions
{
public:
    static bool HotLoadPlugin(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                              TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double&,
                              std::uint32_t& a_opcodeOffsetPtr);
};
