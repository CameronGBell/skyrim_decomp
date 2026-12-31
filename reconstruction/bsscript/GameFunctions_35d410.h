// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GameFunctions: GUESS(low); a static container for script command handlers; the original owner is unverified
// GameFunctions::SetOwnership: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger name without its old-build address suffix
// SCRIPT_PARAMETER, ScriptData, ScriptLocals, TESObjectREFR: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the parameter types of SCRIPT_FUNCTION::Execute_t (RE/S/SCRIPT_FUNCTION.h)
// a_paramInfo, a_scriptData, a_thisObj, a_containingObj, a_scriptObj, a_locals, a_opcodeOffsetPtr: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the parameter names of Script::ParseParameters there
// Script, Script::ParseParameters: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) OBSERVED; called as in the merged unit bsscript/Script_351170.h, with the script-data pointer CommonLibSSE-NG declares
// TESObjectREFR, Actor, PlayerCharacter, ExtraDataList: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the members the compared code uses are declared
// TESBoundObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI; through skyrim_shared/forms/TESForm_6b3a20.h
// TESForm: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI; through skyrim_shared/forms/TESForm_6b3a20.h
// OBJ_REFR: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the members the compared code uses are declared
// OBJ_REFR::objectReference, TESObjectREFR::data, TESObjectREFR::extraList: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); data at 0x40, extraList at 0x70 (RE/T/TESObjectREFR.h)
// TESForm::AddChange, TESObjectREFR::ChangeFlags, TESObjectREFR::ChangeFlags::ChangeFlag, TESObjectREFR::ChangeFlags::kOwnershipExtra: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ExtraDataList::SetOwnerForm: CRASHLOGGER_PDB(59818@2026.10.24); declared as in the merged unit skyrim_shared/refs/TESObjectREFR_300740.h
// g_player3230778: GUESS(low); the player reference, typed as in the merged units
// TESObjectREFR::unk20, TESObjectREFR::unk48, ExtraDataList::unk00, a_ownerForm, owner: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include "../skyrim_shared/forms/TESForm_6b3a20.h"

struct SCRIPT_PARAMETER;
class ScriptData;
class ScriptLocals;

static_assert(sizeof(TESForm) == 0x20, "TESForm size");

struct OBJ_REFR
{
    TESBoundObject* objectReference;  // 00
};

class ExtraDataList
{
public:
    void SetOwnerForm(TESForm* a_ownerForm);  // compared callee: 0x15fda0

    std::uint8_t unk00[0x8];  // 00
};

class TESObjectREFR : public TESForm
{
public:
    struct ChangeFlags
    {
        enum ChangeFlag : std::uint32_t
        {
            kOwnershipExtra = 1 << 6
        };
    };

    std::uint8_t  unk20[0x20];  // 20
    OBJ_REFR      data;         // 40
    std::uint8_t  unk48[0x28];  // 48
    ExtraDataList extraList;    // 70
};
static_assert(offsetof(TESObjectREFR, data) == 0x40, "TESObjectREFR::data offset");
static_assert(offsetof(TESObjectREFR, extraList) == 0x70, "TESObjectREFR::extraList offset");

class Actor : public TESObjectREFR
{
};

class PlayerCharacter : public Actor
{
};

extern PlayerCharacter* g_player3230778;

class Script
{
public:
    static bool ParseParameters(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, std::uint32_t& a_opcodeOffsetPtr,
                                TESObjectREFR* a_thisObj, TESObjectREFR* a_containingObj, Script* a_scriptObj,
                                ScriptLocals* a_locals, ...);  // compared callee: 0x344ca0
};

class GameFunctions
{
public:
    static bool SetOwnership(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                             TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double&,
                             std::uint32_t& a_opcodeOffsetPtr);
};
