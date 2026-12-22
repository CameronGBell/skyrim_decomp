// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GameFunctions: GUESS(low); a static container for script command handlers; the original owner is unverified
// GameFunctions::StopLook: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger name without its old-build address suffix
// SCRIPT_PARAMETER, ScriptData, ScriptLocals, Script: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the parameter types of SCRIPT_FUNCTION::Execute_t (RE/S/SCRIPT_FUNCTION.h)
// a_thisObj: GUESS(low); named after the parameter of CommonLibSSE-NG Script::ParseParameters
// TESObjectREFR, Actor, ExtraDataList, AIProcess: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); Actor derives from TESObjectREFR (RE/A/Actor.h); only the members the compared code uses are declared
// TESObjectREFR::extraList, Actor::currentProcess: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); extraList at 0x70 (RE/T/TESObjectREFR.h), currentProcess at 0xF8 in this build layout (RE/A/Actor.h)
// ObjectRefHandle, ObjectRefHandle::handle, g_invalidHandle219e55c: STANDIN GUESS(low); a reference handle after the CommonLibSSE-NG alias of that name, the handle value and the shared empty handle, spelled as in the merged unit bsscript/GameFunctions_3678f0.h
// ExtraDataList::Function163e30, AIProcess::Function6fe7c0, AIProcess::Function6ff4e0, Actor::Function6a6c90, a_refHandle, a_flag: GUESS(low); the callees the merged unit skyrim_shared/actors/Actor_9ffec0.h calls in the same order to clear the look target; what each one does is a guess
// TESObjectREFR::unk08, ExtraDataList::unk00, Actor::gap88, actor, handle: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct SCRIPT_PARAMETER;
class ScriptData;
class ScriptLocals;
class Script;

extern const std::uint32_t g_invalidHandle219e55c;

class ObjectRefHandle
{
public:
    // Starts as the shared empty handle.
    ObjectRefHandle() : handle(g_invalidHandle219e55c) {}

    std::uint32_t handle;  // 00
};

class ExtraDataList
{
public:
    void Function163e30(ObjectRefHandle* a_refHandle);  // compared callee: 0x163e30

    std::uint8_t unk00[0x18];  // 00
};
static_assert(sizeof(ExtraDataList) == 0x18, "ExtraDataList size");

class AIProcess
{
public:
    void Function6fe7c0(bool a_flag);                // compared callee: 0x6fe7c0
    void Function6ff4e0(ObjectRefHandle* a_refHandle);  // compared callee: 0x6ff4e0
};

class TESObjectREFR
{
public:
    virtual ~TESObjectREFR();  // 00

    std::uint8_t  unk08[0x68];  // 08
    ExtraDataList extraList;    // 70
};
static_assert(offsetof(TESObjectREFR, extraList) == 0x70, "TESObjectREFR::extraList offset");

class Actor : public TESObjectREFR
{
public:
    void Function6a6c90();  // compared callee: 0x6a6c90

    std::uint8_t gap88[0x70];     // 88
    AIProcess*   currentProcess;  // F8
};
static_assert(offsetof(Actor, currentProcess) == 0xF8, "Actor::currentProcess offset");

class GameFunctions
{
public:
    static bool StopLook(const SCRIPT_PARAMETER*, ScriptData*, TESObjectREFR* a_thisObj, TESObjectREFR*, Script*,
                         ScriptLocals*, double&, std::uint32_t&);
};
