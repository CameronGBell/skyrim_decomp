// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing, RTTI).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GameFunctions: GUESS(low); a static container for script command handlers; the original owner is unverified
// GameFunctions::PlaySound3D: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger name without its old-build address suffix
// SCRIPT_PARAMETER, ScriptData, ScriptLocals: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the parameter types of SCRIPT_FUNCTION::Execute_t (RE/S/SCRIPT_FUNCTION.h)
// a_paramInfo, a_scriptData, a_thisObj, a_containingObj, a_scriptObj, a_locals, a_opcodeOffsetPtr: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the parameter names of Script::ParseParameters there
// Script, Script::ParseParameters: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) OBSERVED; called as in the merged unit bsscript/Script_351170.h, with the script-data pointer CommonLibSSE-NG declares
// BSSoundHandle::SetPosition, BSSoundHandle::SetObjectToFollow, BSSoundHandle::Play, BSAudioManager::sub_140beee70: CRASHLOGGER_PDB(59818@2026.10.24); declared as in the merged unit skyrim/papyrus/Sound_a62690.h; sub_140beee70 is the name the merged unit bsaudio/BSAudioManager_ccb0e0.h uses
// BSSoundHandle, BSSoundHandle::soundID, BSSoundHandle::assumeSuccess, BSSoundHandle::state, BSAudioManager, NiAVObject, TESSound: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSAudioManager::Functioncca610: GUESS(low); the name the merged units bsaudio/BSXAudio2GameSound_cd5410.h and skyrim/papyrus/Sound_a62690.h use
// kPlaySound3DFlags, a_handle, a_formId, a_buildFlags, a_object, a_x, a_y, a_z, sound, soundFormID, handle: GUESS(low)
// TESForm::formID, TESForm: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through skyrim_shared/forms/TESForm.h
// TESObjectREFR::Get3D2, OBJ_REFR::location, TESObjectREFR::data: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through skyrim_shared/refs/TESObjectREFR_2e6f30.h
// NiPoint3::x, NiPoint3::y, NiPoint3::z: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the names this unit was drafted with; declared in the included gamebryo/nimain/NiPoint3_f23b90.h
// OBJ_REFR: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through skyrim_shared/refs/TESObjectREFR_2e6f30.h
// TESObjectREFR: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI; through skyrim_shared/refs/TESObjectREFR_2e6f30.h
// NiPoint3: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the name this unit was drafted with; declared in the included gamebryo/nimain/NiPoint3_f23b90.h, which names its own source
#pragma once

#include "../skyrim_shared/refs/TESObjectREFR_2e6f30.h"

#include <cstddef>
#include <cstdint>

struct SCRIPT_PARAMETER;
class ScriptData;
class ScriptLocals;

class NiAVObject;

class BSSoundHandle
{
public:
    // A handle that holds no sound yet.
    BSSoundHandle() : soundID(0xFFFFFFFF), assumeSuccess(false), state(0) {}

    bool SetPosition(float a_x, float a_y, float a_z);  // compared callee: 0xcc99c0
    void SetObjectToFollow(NiAVObject* a_object);       // compared callee: 0xcc9bb0
    bool Play();                                         // compared callee: 0xcc95d0

    std::uint32_t soundID;        // 00
    bool          assumeSuccess;  // 04
    std::uint32_t state;          // 08
};
static_assert(offsetof(BSSoundHandle, state) == 0x8, "BSSoundHandle::state offset");
static_assert(sizeof(BSSoundHandle) == 0xC, "BSSoundHandle size");

class BSAudioManager
{
public:
    static BSAudioManager* Functioncca610();  // compared callee: 0xcca610

    void sub_140beee70(BSSoundHandle* a_handle, std::uint32_t a_formId, std::uint32_t a_buildFlags);  // compared callee: 0xccb0e0
};

static_assert(offsetof(TESForm, formID) == 0x14, "TESForm::formID offset");
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class TESSound : public TESForm
{
};

static_assert(offsetof(OBJ_REFR, location) == 0x14, "OBJ_REFR::location offset");

static_assert(offsetof(TESObjectREFR, data) == 0x40, "TESObjectREFR::data offset");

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
    static bool PlaySound3D(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                            TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double&,
                            std::uint32_t& a_opcodeOffsetPtr);
};
