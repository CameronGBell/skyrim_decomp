// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ConsoleFunctions: GUESS(low); a static container for console command handlers; the original owner is unverified
// ConsoleFunctions::SetTreeBranchFlexibility: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger name without its old-build address suffix
// SCRIPT_PARAMETER, ScriptData, ScriptLocals: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the parameter types of SCRIPT_FUNCTION::Execute_t (RE/S/SCRIPT_FUNCTION.h)
// a_paramInfo, a_scriptData, a_thisObj, a_containingObj, a_scriptObj, a_locals, a_opcodeOffsetPtr: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the parameter names of Script::ParseParameters there
// a_result: GUESS(low); named after the parameter of CommonLibSSE-NG's SCRIPT_FUNCTION::Execute_t
// Script, Script::ParseParameters: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) OBSERVED; called as in the merged unit bsscript/Script_351170.h, with the script-data pointer CommonLibSSE-NG declares
// TESBoundObject, TESObjectREFR, TESObjectREFR::data, OBJ_REFR, OBJ_REFR::objectReference, TESObjectREFR::GetBaseObject, TESObjectTREE: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); data at 0x40 with objectReference at 0x00 (RE/T/TESObjectREFR.h); polymorphic so that the cast to the tree goes through the runtime type check, as in the merged unit bsscript/ConsoleFunctions_3795d0.h
// Obj43f9d0: GUESS(low) STANDIN; the class of the tree object, named as in the merged unit unmapped/support/Obj43f9d0.h, reduced to the member this command calls
// Obj43f9d0::Function43fb20: GUESS(low); presumably stores one tree setting on the tree form, chosen by the mode, a guess from the command names that call it
// Obj43f9d0::kBranchFlexibility: GUESS(low); the mode this command passes, named after the command
// g_obj219e5d8: GUESS(low); the tree object, named by its address, as in the merged unit bsscript/ConsoleFunctions_379800.h
// TESBoundObject::unk08, TESObjectREFR::unk08, TESObjectTREE::unk20, a_tree, a_value, a_mode, value, tree: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct SCRIPT_PARAMETER;
class ScriptData;
class ScriptLocals;

class TESBoundObject
{
public:
    virtual ~TESBoundObject();  // 00

    std::uint8_t unk08[0x18];  // 08
};

class TESObjectTREE : public TESBoundObject
{
public:
    std::uint8_t unk20[0x90];  // 20
};

struct OBJ_REFR
{
    TESBoundObject* objectReference;  // 00
};

class TESObjectREFR
{
public:
    virtual ~TESObjectREFR();  // 00

    // Returns the reference's base object.
    TESBoundObject* GetBaseObject() const { return data.objectReference; }

    std::uint8_t unk08[0x38];  // 08
    OBJ_REFR     data;         // 40
};
static_assert(offsetof(TESObjectREFR, data) == 0x40, "TESObjectREFR::data offset");

// The tree object, reduced to the member this command calls.
class Obj43f9d0
{
public:
    static constexpr std::uint32_t kBranchFlexibility = 1;

    void Function43fb20(TESObjectTREE* a_tree, float a_value, std::uint32_t a_mode);  // compared callee: 0x43fb20
};

extern Obj43f9d0* g_obj219e5d8;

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
    static bool SetTreeBranchFlexibility(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                                         TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double& a_result,
                                         std::uint32_t& a_opcodeOffsetPtr);
};
