// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing, sibling sources, RTTI).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GameFunctions: GUESS(low); a static container for script command handlers; the original owner is unverified
// GameFunctions::Lock: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger names it GameFunc::handler::Lock
// SCRIPT_PARAMETER, ScriptData, ScriptLocals: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the parameter types of SCRIPT_FUNCTION::Execute_t (RE/S/SCRIPT_FUNCTION.h)
// a_paramInfo, a_scriptData, a_thisObj, a_containingObj, a_scriptObj, a_locals, a_opcodeOffsetPtr: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the parameter names of Script::ParseParameters there
// Script, Script::ParseParameters: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) OBSERVED; called as in the merged unit bsscript/Script_351170.h, with the script-data pointer CommonLibSSE-NG declares
// REFR_LOCK, DoorTeleportData, ObjectRefHandle, BGSOpenCloseForm: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// REFR_LOCK::baseLevel, REFR_LOCK::SetLocked, DoorTeleportData::linkedDoor, BGSOpenCloseForm::SetOpenState, a_locked, a_ref, a_open, a_snap: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); SetAltered is virtual slot 0x24 of TESForm (RE/T/TESForm.h), baseLevel at 0x00 and linkedDoor at 0x00 (RE/E/ExtraLock.h, RE/E/ExtraTeleport.h)
// Function191c00: GUESS(low); a refresh run after the lock change and an update of the linked door
// a_door, a_flag, ObjectRefHandle::value, level, ownerLock, lock, data, log: GUESS(low)
// g_format183e318: GUESS(low); the message printed in console mode after locking
// Script_tls_0x600, g_31dfb70: GUESS(low); declared as in the merged unit skyrim_shared/conditions/Script.h (the console-mode flag and the console log pointer)
// a_result: GUESS(low); named after the parameter of CommonLibSSE-NG's SCRIPT_FUNCTION::Execute_t
// TESForm, TESForm::SetAltered: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through skyrim_shared/forms/TESForm.h
// TESObjectREFR: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI; through skyrim_shared/refs/TESObjectREFR_2e6f30.h
// TESObjectREFR::GetLock: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the name this unit was drafted with; declared in the included skyrim_shared/refs/TESObjectREFR_2e6f30.h, which names its own source
// TESObjectREFR::AddLock: CRASHLOGGER_PDB(59818@2026.10.24); through skyrim_shared/refs/TESObjectREFR_2e6f30.h
// TESObjectREFR::HasAction: GUESS(low); through skyrim_shared/refs/TESObjectREFR_2e6f30.h
// TESObjectREFR::GetTeleportData, TESObjectREFR::GetReferenceName: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission); through skyrim_shared/refs/TESObjectREFR_2e6f30.h
// ConsoleLog, ConsoleLog::Function90f1b0: from skyrim/interface/ConsoleLog_90f1b0.h, labelled there
// TESObjectREFR::AddLockChange: from skyrim_shared/refs/TESObjectREFR_2e6f30.h, labelled there
#pragma once

#include "../skyrim_shared/refs/TESObjectREFR_2e6f30.h"

#include <cstddef>
#include <cstdint>

#include "../skyrim/interface/ConsoleLog_90f1b0.h"

struct SCRIPT_PARAMETER;
class ScriptData;
class ScriptLocals;

static_assert(sizeof(TESForm) == 0x20, "TESForm size");

struct REFR_LOCK
{
    void SetLocked(bool a_locked);  // compared callee: 0x180d30

    std::int8_t baseLevel;  // 00
};
static_assert(offsetof(REFR_LOCK, baseLevel) == 0x00, "REFR_LOCK::baseLevel offset");

struct ObjectRefHandle
{
    std::uint32_t value;  // 00
};

struct DoorTeleportData
{
    ObjectRefHandle linkedDoor;  // 00
};
static_assert(offsetof(DoorTeleportData, linkedDoor) == 0x00, "DoorTeleportData::linkedDoor offset");

class BGSOpenCloseForm
{
public:
    static void SetOpenState(TESObjectREFR* a_ref, bool a_open, bool a_snap);  // compared callee: 0x1d9eb0
};

// Updates the door linked through a teleport with the given reference (a guess).
void Function191c00(const ObjectRefHandle& a_door, TESObjectREFR* a_ref, bool a_flag);  // compared callee: 0x191c00

extern __declspec(thread) bool Script_tls_0x600;
extern ConsoleLog*                g_31dfb70;
extern const char                g_format183e318[];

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
    static bool Lock(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                     TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double& a_result,
                     std::uint32_t& a_opcodeOffsetPtr);
};
