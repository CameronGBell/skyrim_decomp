// Source exposure: mixed (the public Fallout 4 sibling decompilation; community declarations; CrashLogger PDB names; the executable's RTTI; the pinned image listing).
// Code origin: ModelReferenceEffect::Init is adapted from the Fallout 4 decompilation; offsets, slots, sizes and constants are read from the pinned image listing
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140c70000_4_f4.cpp:455
// Adapted bodies: ModelReferenceEffect::Init from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140c70000_4_f4.cpp (CC0-1.0)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ModelReferenceEffect, ReferenceEffect, BSTempEffect, ReferenceEffectController: EXE_RTTI
// BGSArtObjectCloneTask::Create: CRASHLOGGER_PDB(59818@2026.10.24)
// ModelReferenceEffect::Init, ReferenceEffect::Init, ReferenceEffect::controller, ReferenceEffect::target, ReferenceEffect::aimAtTarget, ReferenceEffect::finished, ReferenceEffect::ownController, BSTempEffect::age, ReferenceEffectController::HandleEvent, GetElapsedTime, GetNoInitialFlare, GetEffectPersists, ModelReferenceEffect::artObject, ModelReferenceEffect::cloneTask, ModelReferenceEffect::artObject3D, ModelReferenceEffect::flags: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ModelReferenceEffect::CheckArtReady: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// ObjectRefHandle, BSTSmartPointer, BGSArtObject, BGSArtObjectCloneTask, BSFixedString: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSArtObjectCloneTask::flags, BGSArtObjectCloneTask::kFlag0, ModelReferenceEffect::kThirdPerson, RefPtr17ebe0, unk00 to unk48: GUESS(low); placeholders for the parts not used here and local names; the body of ReferenceEffect::Init is read from the inlined code
// g_actor31df300: name from the merged unit bsscript/Actor_a00d20.h
// TESObjectREFR::Get3D2, TESObjectREFR::Is3rdPersonVisible: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through skyrim_shared/refs/TESObjectREFR_2e6f30.h
// TESForm: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through skyrim_shared/forms/TESForm.h
// TESObjectREFR: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI; through skyrim_shared/refs/TESObjectREFR_2e6f30.h
// Actor: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI; through skyrim_shared/actors/Actor_6d32c0.h
// BSPointerHandle: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through skyrim_shared/refs/BSPointerHandleLookup.h
// BSPointerHandleSmartPointer: STANDIN SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); through skyrim_shared/refs/BSPointerHandleLookup.h
// BSHandleRefObject: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through skyrim_shared/refs/BSHandleRefObject.h
#pragma once

#include "../actors/Actor_6d32c0.h"

#include <cstddef>
#include <cstdint>

class BGSArtObject;

static_assert(sizeof(TESForm) == 0x20, "TESForm size");

using ObjectRefHandle = BSPointerHandle<TESObjectREFR>;
using RefPtr17ebe0 = BSPointerHandleSmartPointer<HandleManager17ebe0<TESObjectREFR>>;

extern Actor* g_actor31df300;  // data at 0x31df300

template <class T>
class BSTSmartPointer
{
public:
    T* operator->() const { return ptr; }
    explicit operator bool() const { return ptr != nullptr; }

    T* ptr;  // 00
};

class BGSArtObjectCloneTask
{
public:
    static constexpr std::uint32_t kFlag0 = 1 << 0;

    static void Create(BSTSmartPointer<BGSArtObjectCloneTask>& a_task, BGSArtObject* a_art);  // callee at 0x25d220, declared only

    std::uint8_t  unk00[0x88];  // 00
    std::uint32_t flags;        // 88
};
static_assert(offsetof(BGSArtObjectCloneTask, flags) == 0x88, "BGSArtObjectCloneTask::flags offset");

class ReferenceEffectController
{
public:
    virtual ~ReferenceEffectController();                       // 00
    virtual void HandleEvent(const BSFixedString& a_event);  // 01
    virtual float GetElapsedTime();                          // 02
    virtual void Slot03();  // 03
    virtual void Slot04();  // 04
    virtual void Slot05();  // 05
    virtual void Slot06();  // 06
    virtual bool GetNoInitialFlare();                        // 07
    virtual bool GetEffectPersists();                        // 08
};

class BSTempEffect
{
public:
    virtual ~BSTempEffect();  // 00

    std::uint8_t unk08[0x18];  // 08
    float        age;          // 20
    std::uint8_t unk24[0xC];   // 24
};
static_assert(sizeof(BSTempEffect) == 0x30, "BSTempEffect size");

class ReferenceEffect : public BSTempEffect
{
public:
    virtual void Slot01();  // 01
    virtual void Slot02();  // 02
    virtual void Slot03();  // 03
    virtual void Slot04();  // 04
    virtual void Slot05();  // 05
    virtual void Slot06();  // 06
    virtual void Slot07();  // 07
    virtual void Slot08();  // 08
    virtual void Slot09();  // 09
    virtual void Slot0A();  // 0A
    virtual void Slot0B();  // 0B
    virtual void Slot0C();  // 0C
    virtual void Slot0D();  // 0D
    virtual void Slot0E();  // 0E
    virtual void Slot0F();  // 0F
    virtual void Slot10();  // 10
    virtual void Slot11();  // 11
    virtual void Slot12();  // 12
    virtual void Slot13();  // 13
    virtual void Slot14();  // 14
    virtual void Slot15();  // 15
    virtual void Slot16();  // 16
    virtual void Slot17();  // 17
    virtual void Slot18();  // 18
    virtual void Slot19();  // 19
    virtual void Slot1A();  // 1A
    virtual void Slot1B();  // 1B
    virtual void Slot1C();  // 1C
    virtual void Slot1D();  // 1D
    virtual void Slot1E();  // 1E
    virtual void Slot1F();  // 1F
    virtual void Slot20();  // 20
    virtual void Slot21();  // 21
    virtual void Slot22();  // 22
    virtual void Slot23();  // 23
    virtual void Slot24();  // 24
    virtual void Slot25();  // 25
    virtual void Slot26();  // 26
    virtual void Slot27();  // 27
    virtual void Slot28();  // 28
    virtual void Slot29();  // 29
    virtual void Slot2A();  // 2A
    virtual void Slot2B();  // 2B
    virtual void Slot2C();  // 2C
    virtual void Slot2D();  // 2D
    virtual void Slot2E();  // 2E
    virtual void Slot2F();  // 2F
    virtual void Slot30();  // 30
    virtual void Slot31();  // 31
    virtual void Slot32();  // 32
    virtual void Slot33();  // 33
    virtual void Slot34();  // 34
    virtual void Slot35();  // 35
    virtual bool Init()  // 36
    {
        if (controller) {
            age = controller->GetElapsedTime();
            finished = !controller->GetEffectPersists();
        }
        return true;
    }

    ReferenceEffectController* controller;     // 30
    ObjectRefHandle            target;         // 38
    ObjectRefHandle            aimAtTarget;    // 3C
    bool                       finished;       // 40
    bool                       ownController;  // 41
};
static_assert(sizeof(ReferenceEffect) == 0x48, "ReferenceEffect size");

class ModelReferenceEffect : public ReferenceEffect
{
public:
    static constexpr std::uint32_t kThirdPerson = 1 << 1;

    bool Init() override;  // 36; compared: 0x5d6a50

    bool CheckArtReady();  // callee at 0x5d7c00, declared only

    std::uint8_t                           unk48[0x70];  // 48
    BGSArtObject*                          artObject;    // B8
    BSTSmartPointer<BGSArtObjectCloneTask> cloneTask;    // C0
    void*                                  artObject3D;  // C8
    std::uint32_t                          flags;        // D0
};
static_assert(offsetof(ModelReferenceEffect, artObject) == 0xB8, "ModelReferenceEffect::artObject offset");
static_assert(offsetof(ModelReferenceEffect, flags) == 0xD0, "ModelReferenceEffect::flags offset");
