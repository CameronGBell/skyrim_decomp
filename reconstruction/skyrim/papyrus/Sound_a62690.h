// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing, RTTI).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// papyrus::Sound::Play, papyrus::Sound::StopInstance, papyrus::Sound::SetInstanceVolume, BSSoundHandle::Stop, BSSoundHandle::SetVolume, BSSoundHandle::SetPosition, BSSoundHandle::SetObjectToFollow, BSSoundHandle::Play, BSAudioManager::sub_140beee70: CRASHLOGGER_PDB(59818@2026.10.24); sub_140beee70 is the name the merged unit bsaudio/BSAudioManager_ccb0e0.h uses
// BSSoundHandle, BSSoundHandle::soundID, BSSoundHandle::assumeSuccess, BSSoundHandle::state, BSAudioManager, NiAVObject, TESSound, Severity, Severity::kError: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// StaticFunctionTag: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); what the script machine passes to a native that belongs to no object
// a_volume: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// VM, VM::TraceStack: GUESS(low) STANDIN; the script machine, under the short name other papyrus units here use; TraceStack is slot 02
// BSAudioManager::Functioncca610: GUESS(low); the name the merged units bsaudio/BSXAudio2GameSound_cd5410.h and BSXAudio2GameSound_cda2e0.h use
// VM::Slot00, VM::Slot01, kText19b13b8, kText19b13e0, kText19b1400, kText19b1448, kText19b1478, kPlayFlags, a_tag, a_instance, a_soundID, a_vm, a_stackId, a_self, a_source, a_str, a_stackID, a_severity, a_handle, a_formId, a_buildFlags, a_object, a_x, a_y, a_z, node, id, handle, result: GUESS(low)
// TESForm, TESForm::formID: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through skyrim_shared/forms/TESForm.h
// TESObjectREFR: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI; through skyrim_shared/refs/TESObjectREFR_2e6f30.h
// TESObjectREFR::Get3D2, OBJ_REFR::location, TESObjectREFR::data: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through skyrim_shared/refs/TESObjectREFR_2e6f30.h
// NiPoint3::x, NiPoint3::y, NiPoint3::z: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the names this unit was drafted with; declared in the included gamebryo/nimain/NiPoint3_f23b90.h
// OBJ_REFR: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through skyrim_shared/refs/TESObjectREFR_2e6f30.h
// NiPoint3: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the name this unit was drafted with; declared in the included gamebryo/nimain/NiPoint3_f23b90.h, which names its own source
#pragma once

#include "../../skyrim_shared/refs/TESObjectREFR_2e6f30.h"

#include <cstddef>
#include <cstdint>

enum class Severity : std::uint32_t
{
    kError = 2
};

class VM
{
public:
    virtual void Slot00();                                                                    // 00
    virtual void Slot01();                                                                    // 01
    virtual void TraceStack(const char* a_str, std::uint32_t a_stackID, Severity a_severity);  // 02
};

class NiAVObject;
struct StaticFunctionTag;

class BSSoundHandle
{
public:
    // A handle that holds no sound yet.
    BSSoundHandle() : soundID(0xFFFFFFFF), assumeSuccess(false), state(0) {}

    // guess: a handle for a sound that already has an id. The community class has only the empty constructor.
    explicit BSSoundHandle(std::uint32_t a_soundID) : soundID(a_soundID), assumeSuccess(false), state(0) {}

    bool SetPosition(float a_x, float a_y, float a_z);  // compared callee: 0xcc99c0
    void SetObjectToFollow(NiAVObject* a_object);       // compared callee: 0xcc9bb0
    bool Play();                                         // compared callee: 0xcc95d0
    bool Stop();                                         // callee at 0xcc96a0
    bool SetVolume(float a_volume);                      // callee at 0xcc9850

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

extern const char kText19b13b8[];
extern const char kText19b13e0[];
extern const char kText19b1400[];
extern const char kText19b1448[];
extern const char kText19b1478[];

namespace papyrus
{
    class Sound
    {
    public:
        static std::uint32_t Play(VM* a_vm, std::uint32_t a_stackId, TESSound* a_self, TESObjectREFR* a_source);
        static void StopInstance(VM* a_vm, std::uint32_t a_stackId, StaticFunctionTag* a_tag, std::uint32_t a_instance);
        static void SetInstanceVolume(VM* a_vm, std::uint32_t a_stackId, StaticFunctionTag* a_tag, std::uint32_t a_instance,
                                      float a_volume);
    };
}
