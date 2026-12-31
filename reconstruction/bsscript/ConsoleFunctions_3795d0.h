// Source exposure: mixed (community declarations; CrashLogger PDB names and layout; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ConsoleFunctions: GUESS(low); a static container for console command handlers; the original owner is unverified
// ConsoleFunctions::SetTreeLeafAmplitude: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger names it ConsoleFunc::handler::SetTreeLeafAmplitude
// SCRIPT_PARAMETER, ScriptData, ScriptLocals: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the parameter types of SCRIPT_FUNCTION::Execute_t (RE/S/SCRIPT_FUNCTION.h)
// a_paramInfo, a_scriptData, a_thisObj, a_containingObj, a_scriptObj, a_locals, a_opcodeOffsetPtr: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the parameter names of Script::ParseParameters there
// a_result: GUESS(low); named after the parameter of CommonLibSSE-NG's SCRIPT_FUNCTION::Execute_t
// Script, Script::ParseParameters: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) OBSERVED; called as in the merged unit bsscript/Script_351170.h, with the script-data pointer CommonLibSSE-NG declares
// TESBoundObject, TESObjectREFR, TESObjectREFR::data, OBJ_REFR, OBJ_REFR::objectReference, TESObjectREFR::GetBaseObject, TESObjectREFR::Get3D2, TESObjectTREE, TESObjectTREE::data, OBJ_TREE, OBJ_TREE::leafAmplitude: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); data at 0x40 with objectReference at 0x00 (RE/T/TESObjectREFR.h), Get3D2 is slot 70 there; the tree data at 0x88 with leafAmplitude at 0x28 (RE/T/TESObjectTREE.h)
// NiAVObject, BSLeafAnimNode, BSLeafAnimNode::leafAmplitudeRefr: CRASHLOGGER_PDB(59818@2026.10.24); NiAVObject is an empty stand-in base here; the layout follows reconstruction/generated/crashlogger_pdb/types/BSLeafAnimNode.h
// TESBoundObject::unk08, TESObjectREFR::unk08, TESObjectREFR::Slot01..Slot6F, TESObjectTREE::unk08, OBJ_TREE::unk00, BSLeafAnimNode::unk00, a_value: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include "TESObjectREFR_3793f0.h"

struct OBJ_TREE
{
    std::uint8_t unk00[0x28];  // 00
    float        leafAmplitude;  // 28
};

class TESObjectTREE : public TESBoundObject
{
public:
    std::uint8_t unk20[0x68];  // 20
    OBJ_TREE     data;         // 88
};
static_assert(offsetof(TESObjectTREE, data.leafAmplitude) == 0xB0, "TESObjectTREE::data.leafAmplitude offset");

class BSLeafAnimNode : public NiAVObject
{
public:
    std::uint8_t unk00[0x15C];  // 000
    float        leafAmplitudeRefr;  // 15C
};

class Script
{
public:
    static bool ParseParameters(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, std::uint32_t& a_opcodeOffsetPtr,
                                TESObjectREFR* a_thisObj, TESObjectREFR* a_containingObj, Script* a_scriptObj,
                                ScriptLocals* a_locals, ...);  // compared callee: 0x344ca0
};

class ConsoleFunctions
{
public:
    static bool SetTreeLeafAmplitude(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                       TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double& a_result,
                       std::uint32_t& a_opcodeOffsetPtr);
};
