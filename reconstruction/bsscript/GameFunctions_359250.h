// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GameFunctions: GUESS(low); a static container for script command handlers; the original owner is unverified
// GameFunctions::AddFlames: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger name without its old-build address suffix
// SCRIPT_PARAMETER, ScriptData, ScriptLocals, Script: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the parameter types of SCRIPT_FUNCTION::Execute_t (RE/S/SCRIPT_FUNCTION.h)
// a_thisObj: GUESS(low); named after the parameter of CommonLibSSE-NG Script::ParseParameters
// a_result: GUESS(low); named after the parameter of CommonLibSSE-NG's SCRIPT_FUNCTION::Execute_t
// TESObjectREFR, NiAVObject: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the virtual slots up to the one the compared code calls are declared
// NiAVObject::AsNode: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); virtual slot 0x03 of NiObject (RE/N/NiObject.h)
// NiNode: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); derives from NiAVObject (RE/N/NiNode.h); only the base is declared
// NiUpdateData, NiUpdateData::time, NiUpdateData::flags, NiUpdateData::Flag, NiUpdateData::Flag::kDirty: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); time at 0x0, flags at 0x4 (RE/N/NiAVObject.h); the flags are declared as the plain enumeration rather than CommonLibSSE-NG's stl::enumeration wrapper
// NiAVObject::Update, a_data: CRASHLOGGER_PDB(59818@2026.10.24) COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the callee at 0xee0930 declared as RE/N/NiAVObject.h and the merged unit gamebryo/nimain/BSSceneGraph_ff4af0.h declare it; the CrashLogger PDB names it UpdateObjectUpwards with an address suffix
// TESObjectREFR::Get3D2: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); virtual slot 0x70 (RE/T/TESObjectREFR.h)
// Function2e5c00, a_node: GUESS(low); takes the node of the reference and returns a flag; presumably adds flame effects under it, a guess from the command name; the merged unit unmapped/support/NiAVObject_21ca40.h declares it with an untyped pointer and no result, while this caller passes a node and reads the flag
// NiAVObject::Slot01, NiAVObject::Slot02, TESObjectREFR::Slot01 to TESObjectREFR::Slot6F, object3D, node, updateData: GUESS(low)
// g_format183e348: GUESS(low); the report message
// Script_tls_0x600, g_31dfb70: GUESS(low); declared as in the merged unit skyrim_shared/conditions/Script.h (the console-mode flag and the console log pointer)
// ConsoleLog, ConsoleLog::Function90f1b0: from skyrim/interface/ConsoleLog_90f1b0.h, labelled there
#pragma once

#include <cmath>
#include <cstddef>
#include <cstdint>

#include "../skyrim/interface/ConsoleLog_90f1b0.h"
#include "TESObjectREFR_359250.h"

struct SCRIPT_PARAMETER;
class ScriptData;
class ScriptLocals;
class Script;
class NiNode;

class NiUpdateData
{
public:
    enum class Flag : std::uint32_t
    {
        kNone = 0,
        kDirty = 1 << 0
    };

    float time;   // 0
    Flag  flags;  // 4
};
static_assert(offsetof(NiUpdateData, flags) == 0x4, "NiUpdateData::flags offset");

class NiAVObject
{
public:
    virtual ~NiAVObject();  // 00
    virtual void Slot01();
    virtual void Slot02();
    virtual NiNode* AsNode();  // 03

    void Update(NiUpdateData& a_data);  // compared callee: 0xee0930
};

class NiNode : public NiAVObject
{
};

bool Function2e5c00(NiNode* a_node);  // compared callee: 0x2e5c00

extern __declspec(thread) bool Script_tls_0x600;
extern ConsoleLog*                g_31dfb70;
extern const char                g_format183e348[];

class GameFunctions
{
public:
    static bool AddFlames(const SCRIPT_PARAMETER*, ScriptData*, TESObjectREFR* a_thisObj, TESObjectREFR*, Script*,
                             ScriptLocals*, double& a_result, std::uint32_t&);
};
