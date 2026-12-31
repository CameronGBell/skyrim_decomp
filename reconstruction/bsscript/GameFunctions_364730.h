// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GameFunctions: GUESS(low); a static container for script command handlers; the original owner is unverified
// GameFunctions::MatchRace: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger name without its old-build address suffix
// SCRIPT_PARAMETER, ScriptData, ScriptLocals, TESObjectREFR: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the parameter types of SCRIPT_FUNCTION::Execute_t (RE/S/SCRIPT_FUNCTION.h)
// a_paramInfo, a_scriptData, a_thisObj, a_containingObj, a_scriptObj, a_locals, a_opcodeOffsetPtr: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the parameter names of Script::ParseParameters there
// Script, Script::ParseParameters: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) OBSERVED; called as in the merged unit bsscript/Script_351170.h, with the script-data pointer CommonLibSSE-NG declares
// OBJ_REFR: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through skyrim_shared/refs/OBJ_REFR_2e1810.h
// TESForm, TESBoundObject, TESNPC, TESObjectREFR, Actor: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the members the compared code uses are declared
// FormType, FormType::ActorCharacter, TESForm::formType, TESObjectREFR::data, OBJ_REFR::objectReference, TESObjectREFR::GetBaseObject, TESNPC::race: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); formType at 0x1A, data at 0x40 with objectReference at 0x00, race at 0x158 of TESNPC (RE/T/TESForm.h, RE/T/TESObjectREFR.h, RE/T/TESNPC.h, RE/T/TESRaceForm.h)
// TESRace, a_updateWeight: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the race form and the parameter name of Actor::DoReset3D (RE/A/Actor.h)
// TESObjectREFR::AsActor: GUESS(low); a form-type checked cast to Actor
// Actor::GetNPC: GUESS(low); the base object viewed as an NPC without a check
// Actor::DoReset3D: CRASHLOGGER_PDB(59818@2026.10.24); declared as in the merged unit skyrim_shared/actors/PlayerCharacter_741980.h
// Actor::Function6ad970, a_newRace, a_extra: GUESS(low); owner, name and parameter types as in the merged unit skyrim_shared/actors/Actor_a028e0.h; presumably switches the actor to the race
// TESForm::unk08, TESForm::unk1B, TESNPC::unk20, TESObjectREFR::unk20, source, actor, sourceRace: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include "../skyrim_shared/refs/OBJ_REFR_2e1810.h"

struct SCRIPT_PARAMETER;
class ScriptData;
class ScriptLocals;
class TESRace;

enum class FormType : std::uint8_t
{
    ActorCharacter = 0x3E
};

class TESForm
{
public:
    virtual ~TESForm();  // 00

    std::uint8_t unk08[0x12];  // 08
    FormType     formType;     // 1A
    std::uint8_t unk1B[0x5];   // 1B
};
static_assert(offsetof(TESForm, formType) == 0x1A, "TESForm::formType offset");
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class TESBoundObject : public TESForm
{
};

class TESNPC : public TESBoundObject
{
public:
    std::uint8_t unk20[0x138];  // 020
    TESRace*     race;          // 158
};
static_assert(offsetof(TESNPC, race) == 0x158, "TESNPC::race offset");

class Actor;

class TESObjectREFR : public TESForm
{
public:
    // Returns this reference as an Actor when its form type says it is one, otherwise null.
    Actor* AsActor() { return formType == FormType::ActorCharacter ? reinterpret_cast<Actor*>(this) : nullptr; }

    // Returns the base object this reference places.
    TESBoundObject* GetBaseObject() const { return data.objectReference; }

    std::uint8_t unk20[0x20];  // 20
    OBJ_REFR     data;         // 40
};
static_assert(offsetof(TESObjectREFR, data) == 0x40, "TESObjectREFR::data offset");

class Actor : public TESObjectREFR
{
public:
    // Returns the actor's base object as an NPC, without checking its type.
    TESNPC* GetNPC() const { return static_cast<TESNPC*>(GetBaseObject()); }

    void Function6ad970(TESRace* a_newRace, bool a_extra);  // compared callee: 0x6ad970
    void DoReset3D(bool a_updateWeight);                    // compared callee: 0x739a40
};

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
    static bool MatchRace(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                          TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double&,
                          std::uint32_t& a_opcodeOffsetPtr);
};
