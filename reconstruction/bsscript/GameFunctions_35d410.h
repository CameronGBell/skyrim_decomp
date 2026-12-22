// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GameFunctions: GUESS(low); a static container for script command handlers; the original owner is unverified
// GameFunctions::SetOwnership: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger name without its old-build address suffix
// SCRIPT_PARAMETER, ScriptData, ScriptLocals, TESObjectREFR: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the parameter types of SCRIPT_FUNCTION::Execute_t (RE/S/SCRIPT_FUNCTION.h)
// a_paramInfo, a_scriptData, a_thisObj, a_containingObj, a_scriptObj, a_locals, a_opcodeOffsetPtr: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the parameter names of Script::ParseParameters there
// Script, Script::ParseParameters: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) OBSERVED; called as in the merged unit bsscript/Script_351170.h, with the script-data pointer CommonLibSSE-NG declares
// TESForm, TESBoundObject, TESObjectREFR, Actor, PlayerCharacter, ExtraDataList: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the members the compared code uses are declared
// OBJ_REFR: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the members the compared code uses are declared
// OBJ_REFR::objectReference, TESObjectREFR::data, TESObjectREFR::extraList: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); data at 0x40, extraList at 0x70 (RE/T/TESObjectREFR.h)
// TESForm::AddChange, a_changeFlags, TESObjectREFR::ChangeFlags, TESObjectREFR::ChangeFlags::ChangeFlag, TESObjectREFR::ChangeFlags::kOwnershipExtra: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); AddChange in vtable slot 0x0A (RE/T/TESForm.h, RE/T/TESObjectREFR.h)
// ExtraDataList::SetOwnerForm: CRASHLOGGER_PDB(59818@2026.10.24); declared as in the merged unit skyrim_shared/refs/TESObjectREFR_300740.h
// g_player3230778: GUESS(low); the player reference, typed as in the merged units
// TESForm::unk08, TESObjectREFR::unk20, TESObjectREFR::unk48, ExtraDataList::unk00, Slot01 to Slot09, a_ownerForm, owner: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct SCRIPT_PARAMETER;
class ScriptData;
class ScriptLocals;

class TESForm
{
public:
    virtual ~TESForm();                                   // 00
    virtual void Slot01();                                // 01
    virtual void Slot02();                                // 02
    virtual void Slot03();                                // 03
    virtual void Slot04();                                // 04
    virtual void Slot05();                                // 05
    virtual void Slot06();                                // 06
    virtual void Slot07();                                // 07
    virtual void Slot08();                                // 08
    virtual void Slot09();                                // 09
    virtual bool AddChange(std::uint32_t a_changeFlags);  // 0A

    std::uint8_t unk08[0x18];  // 08
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class TESBoundObject : public TESForm
{
};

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
