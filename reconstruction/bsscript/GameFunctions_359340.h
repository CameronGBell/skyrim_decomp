// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GameFunctions: GUESS(low); a static container for script command handlers; the original owner is unverified
// GameFunctions::RemoveFlames: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger name without its old-build address suffix
// SCRIPT_PARAMETER, ScriptData, ScriptLocals, Script: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the parameter types of SCRIPT_FUNCTION::Execute_t (RE/S/SCRIPT_FUNCTION.h)
// a_thisObj: GUESS(low); named after the parameter of CommonLibSSE-NG Script::ParseParameters
// a_result: GUESS(low); named after the parameter of CommonLibSSE-NG's SCRIPT_FUNCTION::Execute_t
// TESObjectREFR: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the virtual slots up to the one the compared code calls are declared
// NiAVObject: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through gamebryo/nimain/NiAVObject.h
// NiAVObject::AsNode: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); virtual slot 0x03 of NiObject (RE/N/NiObject.h)
// NiNode: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); forward declaration only
// TESObjectREFR::Get3D2: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); virtual slot 0x70 (RE/T/TESObjectREFR.h)
// Function2e5fe0, a_node: GUESS(low); takes the node of the reference and returns a flag; presumably removes the flame effects under it, a guess from the command name
// node: GUESS(low)
// g_format183e360: GUESS(low); the report message
// Script_tls_0x600, g_31dfb70: GUESS(low); declared as in the merged unit skyrim_shared/conditions/Script.h (the console-mode flag and the console log pointer)
// ConsoleLog, ConsoleLog::Function90f1b0: from skyrim/interface/ConsoleLog_90f1b0.h, labelled there
#pragma once

#include <cstdint>

#include "../skyrim/interface/ConsoleLog_90f1b0.h"
#include "TESObjectREFR_359250.h"
#include "../gamebryo/nimain/NiAVObject.h"

struct SCRIPT_PARAMETER;
class ScriptData;
class ScriptLocals;
class Script;
class NiNode;

bool Function2e5fe0(NiNode* a_node);  // compared callee: 0x2e5fe0

extern __declspec(thread) bool Script_tls_0x600;
extern ConsoleLog*                g_31dfb70;
extern const char                g_format183e360[];

class GameFunctions
{
public:
    static bool RemoveFlames(const SCRIPT_PARAMETER*, ScriptData*, TESObjectREFR* a_thisObj, TESObjectREFR*, Script*,
                             ScriptLocals*, double& a_result, std::uint32_t&);
};
