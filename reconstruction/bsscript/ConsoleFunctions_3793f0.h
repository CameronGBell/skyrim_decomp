// Source exposure: mixed (community declarations; CrashLogger PDB names and layout; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ConsoleFunctions: GUESS(low); a static container for console command handlers; the original owner is unverified
// ConsoleFunctions::SetTreeBranchAnimationRange: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger name without its old-build address suffix
// SCRIPT_PARAMETER, ScriptData, ScriptLocals: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the parameter types of SCRIPT_FUNCTION::Execute_t (RE/S/SCRIPT_FUNCTION.h)
// a_paramInfo, a_scriptData, a_thisObj, a_containingObj, a_scriptObj, a_locals, a_opcodeOffsetPtr: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the parameter names of Script::ParseParameters there
// a_result: GUESS(low); named after the parameter of CommonLibSSE-NG's SCRIPT_FUNCTION::Execute_t
// Script, Script::ParseParameters: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) OBSERVED; called as in the merged unit bsscript/Script_351170.h, with the script-data pointer CommonLibSSE-NG declares
// TESBoundObject, TESObjectREFR, TESObjectREFR::data, OBJ_REFR, OBJ_REFR::objectReference, TESObjectREFR::GetBaseObject, TESObjectREFR::Get3D2, TESObjectTREE: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); data at 0x40 with objectReference at 0x00 (RE/T/TESObjectREFR.h), Get3D2 is slot 0x70 there; polymorphic so that the cast to the tree goes through the runtime type check
// NiAVObject, BSTreeNode: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); NiAVObject is an empty stand-in base here; BSTreeNode is 0x1B8 bytes in reconstruction/generated/crashlogger_pdb/types/BSTreeNode.h, which leaves the members used here unnamed
// BSTreeNode::rangeStart, BSTreeNode::rangeCount, BSTreeNode::boneCount: GUESS(low); the start and length of the animated branch range and the number of entries it must fit in, guesses from the command name and the bounds check
// TESBoundObject::unk08, TESObjectREFR::unk08, TESObjectREFR::Slot00..Slot6F, TESObjectTREE::unk20, BSTreeNode::unk000, BSTreeNode::unk17C, start, range, tree, node, total: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include "TESObjectREFR_3793f0.h"

class TESObjectTREE : public TESBoundObject
{
public:
    std::uint8_t unk20[0x90];  // 20
};

class BSTreeNode : public NiAVObject
{
public:
    std::uint8_t  unk000[0x174];  // 000
    std::uint32_t rangeStart;     // 174
    std::uint32_t rangeCount;     // 178
    std::uint8_t  unk17C[0x34];   // 17C
    std::uint32_t boneCount;      // 1B0
};
static_assert(offsetof(BSTreeNode, rangeStart) == 0x174, "BSTreeNode::rangeStart offset");
static_assert(offsetof(BSTreeNode, boneCount) == 0x1B0, "BSTreeNode::boneCount offset");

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
    static bool SetTreeBranchAnimationRange(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                                            TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double& a_result,
                                            std::uint32_t& a_opcodeOffsetPtr);
};
