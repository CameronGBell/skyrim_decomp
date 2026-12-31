// Source exposure: mixed (Fallout 3 sibling, not opened while drafting; community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GameFunctions: GUESS(low); a static container for script command handlers; the original owner is unverified
// GameFunctions::SetAllowFlying: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger names it GameFunc::handler::SetAllowFlying
// SCRIPT_PARAMETER, ScriptData, ScriptLocals, TESObjectREFR: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the parameter types of SCRIPT_FUNCTION::Execute_t (RE/S/SCRIPT_FUNCTION.h)
// a_paramInfo, a_scriptData, a_thisObj, a_containingObj, a_scriptObj, a_locals, a_opcodeOffsetPtr: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the parameter names of Script::ParseParameters there
// Script, Script::ParseParameters: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) OBSERVED; called as in the merged unit bsscript/Script_351170.h, with the script-data pointer CommonLibSSE-NG declares
// TESForm, TESObjectREFR, Actor, TESWorldSpace, OBJ_REFR: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the members the compared code uses are declared
// FormType, FormType::ActorCharacter, TESForm::formFlags, TESForm::formType, TESObjectREFR::data, OBJ_REFR::objectReference, OBJ_REFR::angle, OBJ_REFR::location: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); formFlags at 0x10, formType at 0x1A, data at 0x40 with location at 0x14 (RE/T/TESForm.h, RE/T/TESObjectREFR.h)
// Actor::IsInActiveCombat: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger names the callee at 0x6c9870 so
// TESForm::kDisabledBit: GUESS(low); the bit number of CommonLibSSE-NG's RecordFlags::kDisabled (RE/T/TESForm.h)
// Actor::kFlyStateMask, Actor::kFlyStatePerching, Actor::kAllowFlyingMask: GUESS(low); the masks of CommonLibSSE-NG's ActorState1::flyState field, its kPerching value, and ActorState2::allowFlying (RE/A/ActorState.h); the words sit 8 bytes later in this build
// Actor::actorState1, Actor::actorState2: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); here as plain words at 0xC8 and 0xCC
// Actor::Function67ef20, Actor::Function680f20: GUESS(low); called as in the merged unit skyrim_shared/actors/Actor_a02070.h, which does the same flight update
// TestBit: GUESS(low); a flag-word bit test by bit index, taking the word by value (docs/matching-cookbook.md, rule 16); the merged unit skyrim_shared/quest/TESQuestTarget_3e2be0.h declares the same helper
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004e0000_o2.cpp:49422 resembles TestBit (found by the origin check on the merged unit skyrim_shared/quest/TESQuestTarget_3e2be0.h; not opened while drafting; nothing was adapted from it; CC0-1.0)
// TESObjectREFR::AsActor, TESForm::unk08, TESForm::unk14, TESForm::unk1B, TESObjectREFR::unk20, Actor::unk60, a_flags, a_bit, a_destination, a_flagA, a_flagB, a_landing, a_valueA, a_valueB, allow, actor, worldspace, landing, flyState: GUESS(low)
// g_format183eea0, g_format183eec0: GUESS(low); the messages for flight allowed and flight disallowed
// g_player3230778: GUESS(low); the player reference, named as in the merged unit bsscript/Actor_6abc00.h
// Script_tls_0x600, g_31dfb70: GUESS(low); declared as in the merged unit skyrim_shared/conditions/Script.h (the console-mode flag and the console log pointer)
// ConsoleLog, ConsoleLog::Function90f1b0: from skyrim/interface/ConsoleLog_90f1b0.h, labelled there
// a_result: GUESS(low); named after the parameter of CommonLibSSE-NG's SCRIPT_FUNCTION::Execute_t
// TESObjectREFR::GetWorldSpace: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission); as the merged header skyrim_shared/refs/TESObjectREFR.h declares it
// NiPoint3: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through gamebryo/nimain/NiPoint3_2dfa60.h
#pragma once

#include <cstddef>
#include <cstdint>

#include "../skyrim/interface/ConsoleLog_90f1b0.h"
#include "../gamebryo/nimain/NiPoint3_2dfa60.h"

struct SCRIPT_PARAMETER;
class ScriptData;
class ScriptLocals;
class TESWorldSpace;

// A flag-word bit test by bit index, taking the word by value.
inline bool TestBit(std::uint32_t a_flags, std::uint32_t a_bit)
{
    return ((a_flags >> a_bit) & 1) != 0;
}

enum class FormType : std::uint8_t
{
    ActorCharacter = 0x3E
};

struct OBJ_REFR
{
    void*    objectReference;  // 00
    NiPoint3 angle;            // 08
    NiPoint3 location;         // 14
};

class TESForm
{
public:
    static constexpr std::uint32_t kDisabledBit = 11;

    virtual ~TESForm();  // 00

    std::uint8_t  unk08[0x8];  // 08
    std::uint32_t formFlags;   // 10
    std::uint8_t  unk14[0x6];  // 14
    FormType      formType;    // 1A
    std::uint8_t  unk1B[0x5];  // 1B
};
static_assert(offsetof(TESForm, formFlags) == 0x10, "TESForm::formFlags offset");
static_assert(offsetof(TESForm, formType) == 0x1A, "TESForm::formType offset");
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class Actor;

class TESObjectREFR : public TESForm
{
public:
    // Returns this reference as an Actor when its form type says it is one, otherwise null.
    Actor* AsActor() { return formType == FormType::ActorCharacter ? reinterpret_cast<Actor*>(this) : nullptr; }

    TESWorldSpace* GetWorldSpace() const;  // compared callee: 0x2f3e00

    std::uint8_t unk20[0x20];  // 20
    OBJ_REFR     data;         // 40
};
static_assert(offsetof(TESObjectREFR, data) == 0x40, "TESObjectREFR::data offset");

class Actor : public TESObjectREFR
{
public:
    static constexpr std::uint32_t kFlyStateMask = 0x1C0000;
    static constexpr std::uint32_t kFlyStatePerching = 0x140000;
    static constexpr std::uint32_t kAllowFlyingMask = 0x1000;

    bool  IsInActiveCombat() const;                                // compared callee: 0x6c9870
    void* Function67ef20(const NiPoint3* a_destination, bool a_flagA, bool a_flagB);  // compared callee: 0x67ef20
    void  Function680f20(void* a_landing, int a_valueA, int a_valueB);   // compared callee: 0x680f20

    std::uint8_t  unk60[0x68];  // 60
    std::uint32_t actorState1;  // C8
    std::uint32_t actorState2;  // CC
};
static_assert(offsetof(Actor, actorState1) == 0xC8, "Actor::actorState1 offset");
static_assert(offsetof(Actor, actorState2) == 0xCC, "Actor::actorState2 offset");

extern __declspec(thread) bool Script_tls_0x600;
extern ConsoleLog*                g_31dfb70;
extern TESObjectREFR*             g_player3230778;
extern const char                g_format183eea0[];
extern const char                g_format183eec0[];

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
    static bool SetAllowFlying(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                               TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double& a_result,
                               std::uint32_t& a_opcodeOffsetPtr);
};
