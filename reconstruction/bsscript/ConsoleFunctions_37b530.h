// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ConsoleFunctions: GUESS(low); a static container for console command handlers; the original owner is unverified
// ConsoleFunctions::IsolateRendering: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger names it ConsoleFunc::handler::IsolateRendering
// SCRIPT_PARAMETER, ScriptData, ScriptLocals, Script: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the parameter types of SCRIPT_FUNCTION::Execute_t (RE/S/SCRIPT_FUNCTION.h)
// a_paramInfo, a_scriptData, a_thisObj, a_containingObj, a_scriptObj, a_locals, a_opcodeOffsetPtr: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the parameter names of Script::ParseParameters there
// a_result: GUESS(low); named after the parameter of SCRIPT_FUNCTION::Execute_t
// TESObjectREFR, NiNode, NiSwitchNode, BSFadeNode, NiRTTI: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the members the compared code uses are declared
// NiAVObject: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through gamebryo/nimain/NiAVObject.h
// TESObjectREFR::Get3D2: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); virtual slot 0x70 (RE/T/TESObjectREFR.h)
// NiObject::AsFadeNode: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); virtual slot 0x05 (RE/N/NiObject.h)
// TESObjectREFR::Slot01 to TESObjectREFR::Slot6F, FadeNodeOf, a_object, node, object, g_isolatedFadeNode: GUESS(low)
#pragma once

#include <cstdint>
#include "TESObjectREFR_359250.h"
#include "../gamebryo/nimain/NiAVObject.h"

struct SCRIPT_PARAMETER;
class BSFadeNode;
class NiNode;
class NiRTTI;
class NiSwitchNode;
class Script;
class ScriptData;
class ScriptLocals;

// The only fade node that is still drawn, or null when everything is.
extern BSFadeNode* g_isolatedFadeNode;  // data at 0x33d3ca8

// Returns a_object as a fade node, or null when there is no object or it is another kind of node.
inline BSFadeNode* FadeNodeOf(NiAVObject* a_object)
{
    BSFadeNode* node = nullptr;
    if (a_object) {
        node = a_object->AsFadeNode();
    }
    return node;
}

class ConsoleFunctions
{
public:
    static bool IsolateRendering(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj, TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double& a_result, std::uint32_t& a_opcodeOffsetPtr);  // compared: 0x37b530
};
