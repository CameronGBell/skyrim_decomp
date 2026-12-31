// Source exposure: mixed (community declarations; CrashLogger PDB names; Fallout 3 and FO4 sibling sources, cited for a resemblance only and found by the origin check after drafting; the pinned image listing; through bscore/BSSpinLock.h and skyrim_shared/refs/BSPointerHandleLookup.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SummonCreatureEffect, SummonCreatureEffect::commandedActor, SummonCreatureEffect::summonPlacementEffect, ActiveEffect, ActiveEffect::target, MagicTarget, MagicTarget::GetTargetAsActor, SummonPlacementEffect, TESForm, TESForm::formFlags, TESForm::IsDeleted, TESForm::SetDelete, TESObjectREFR, TESObjectREFR::Set3D, TESObjectREFR::IsDead, Actor, Actor::currentProcess, Actor::KillImpl, AIProcess, ActorHandle, TaskQueueInterface, NiAVObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
// BGSDynamicPersistenceManager, BGSDynamicPersistenceManager::DemoteReference, IsTaskPoolRequired: CRASHLOGGER_PDB(59818@2026.10.24)
// SummonCreatureEffect::Function5e3540, Actor::Function6af250, Actor::Function6d8ac0, AIProcess::Function6fe170, TaskQueueInterface::Function668a50, SummonPlacementEffect::Slot27, TESObjectREFR::lock90, TryLockSpinLock, g_taskQueueInterface3242650, g_dynamicPersistenceManager219e5b8, unk08, unk18, unk98, unk100, unkB8: GUESS(low); lock90 is the name of the merged header skyrim_shared/refs/TESObjectREFR_17fcd0.h
// TESForm::Slot01 to TESForm::Slot22, TESForm::Slot24 to TESForm::Slot3A, TESObjectREFR::Slot3B to TESObjectREFR::Slot98, SummonPlacementEffect::Slot00 to SummonPlacementEffect::Slot26, ActiveEffect::Slot00 to ActiveEffect::Slot15: GUESS(low); slots named by number
// BSSpinLock, BSSpinLock::Unlock, BSSpinLock::owningThread, BSSpinLock::lockCount, GetCurrentThreadId: from bscore/BSSpinLock.h, labelled there; BSHandleRefObject, NiPointer, BSPointerHandle, BSPointerHandleManagerInterface, BSPointerHandleSmartPointer: from skyrim_shared/refs/BSPointerHandleLookup.h, labelled there
// Adapted bodies: none known. The origin check reports TESForm::IsDeleted as similar to momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_005c0000_o2.cpp:26628 (CC0-1.0) and momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14074c540.cpp:195 (CC0-1.0); those files were not opened while drafting, nothing was adapted from them, and the bodies were written from the pinned image listing; the lock release and the reference release come from bscore/BSSpinLock.h and skyrim_shared/refs/BSPointerHandleLookup.h, credited there
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_005c0000_o2.cpp:26628 (TESForm::IsDeleted resembles it, found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14074c540.cpp:195 (TESForm::IsDeleted resembles it, found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

#include <intrin.h>

#include "../../bscore/BSSpinLock.h"
#include "../../skyrim_shared/refs/BSPointerHandleLookup.h"

class NiAVObject;
class Actor;
class ActiveEffect;

// Takes the lock when it is free or already held by this thread; never waits.
inline bool TryLockSpinLock(BSSpinLock& lock)
{
    const std::uint32_t threadID = GetCurrentThreadId();
    _mm_lfence();  // load fence after the thread id read, as the lock's own acquire does
    if (lock.owningThread == threadID) {
        _InterlockedIncrement(reinterpret_cast<volatile long*>(&lock.lockCount));  // volatile: the interlocked intrinsics take a volatile long pointer
        return true;
    }
    // atomic: take the lock only while the count is zero
    const bool acquired = _InterlockedCompareExchange(reinterpret_cast<volatile long*>(&lock.lockCount), 1, 0) == 0;  // volatile: the interlocked intrinsics take a volatile long pointer
    if (acquired) {
        lock.owningThread = threadID;
        _mm_sfence();  // store fence after the owner is written
    }
    return acquired;
}

class TESForm
{
public:
    virtual ~TESForm();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void Slot0A();
    virtual void Slot0B();
    virtual void Slot0C();
    virtual void Slot0D();
    virtual void Slot0E();
    virtual void Slot0F();
    virtual void Slot10();
    virtual void Slot11();
    virtual void Slot12();
    virtual void Slot13();
    virtual void Slot14();
    virtual void Slot15();
    virtual void Slot16();
    virtual void Slot17();
    virtual void Slot18();
    virtual void Slot19();
    virtual void Slot1A();
    virtual void Slot1B();
    virtual void Slot1C();
    virtual void Slot1D();
    virtual void Slot1E();
    virtual void Slot1F();
    virtual void Slot20();
    virtual void Slot21();
    virtual void Slot22();
    // 23
    virtual void SetDelete(bool set);
    virtual void Slot24();
    virtual void Slot25();
    virtual void Slot26();
    virtual void Slot27();
    virtual void Slot28();
    virtual void Slot29();
    virtual void Slot2A();
    virtual void Slot2B();
    virtual void Slot2C();
    virtual void Slot2D();
    virtual void Slot2E();
    virtual void Slot2F();
    virtual void Slot30();
    virtual void Slot31();
    virtual void Slot32();
    virtual void Slot33();
    virtual void Slot34();
    virtual void Slot35();
    virtual void Slot36();
    virtual void Slot37();
    virtual void Slot38();
    virtual void Slot39();
    virtual void Slot3A();

    // Bit 5 of the form flags marks a deleted form.
    bool IsDeleted() const { return (formFlags >> 5) & 1; }

    // 08
    std::uint64_t unk08;
    // 10
    std::uint32_t formFlags;
    // 14
    std::uint8_t  unk14[0xC];
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class TESObjectREFR : public TESForm, public BSHandleRefObject
{
public:
    virtual void Slot3B();
    virtual void Slot3C();
    virtual void Slot3D();
    virtual void Slot3E();
    virtual void Slot3F();
    virtual void Slot40();
    virtual void Slot41();
    virtual void Slot42();
    virtual void Slot43();
    virtual void Slot44();
    virtual void Slot45();
    virtual void Slot46();
    virtual void Slot47();
    virtual void Slot48();
    virtual void Slot49();
    virtual void Slot4A();
    virtual void Slot4B();
    virtual void Slot4C();
    virtual void Slot4D();
    virtual void Slot4E();
    virtual void Slot4F();
    virtual void Slot50();
    virtual void Slot51();
    virtual void Slot52();
    virtual void Slot53();
    virtual void Slot54();
    virtual void Slot55();
    virtual void Slot56();
    virtual void Slot57();
    virtual void Slot58();
    virtual void Slot59();
    virtual void Slot5A();
    virtual void Slot5B();
    virtual void Slot5C();
    virtual void Slot5D();
    virtual void Slot5E();
    virtual void Slot5F();
    virtual void Slot60();
    virtual void Slot61();
    virtual void Slot62();
    virtual void Slot63();
    virtual void Slot64();
    virtual void Slot65();
    virtual void Slot66();
    virtual void Slot67();
    virtual void Slot68();
    virtual void Slot69();
    virtual void Slot6A();
    virtual void Slot6B();
    // 6C
    virtual void Set3D(NiAVObject* object, bool queue3DTasks);
    virtual void Slot6D();
    virtual void Slot6E();
    virtual void Slot6F();
    virtual void Slot70();
    virtual void Slot71();
    virtual void Slot72();
    virtual void Slot73();
    virtual void Slot74();
    virtual void Slot75();
    virtual void Slot76();
    virtual void Slot77();
    virtual void Slot78();
    virtual void Slot79();
    virtual void Slot7A();
    virtual void Slot7B();
    virtual void Slot7C();
    virtual void Slot7D();
    virtual void Slot7E();
    virtual void Slot7F();
    virtual void Slot80();
    virtual void Slot81();
    virtual void Slot82();
    virtual void Slot83();
    virtual void Slot84();
    virtual void Slot85();
    virtual void Slot86();
    virtual void Slot87();
    virtual void Slot88();
    virtual void Slot89();
    virtual void Slot8A();
    virtual void Slot8B();
    virtual void Slot8C();
    virtual void Slot8D();
    virtual void Slot8E();
    virtual void Slot8F();
    virtual void Slot90();
    virtual void Slot91();
    virtual void Slot92();
    virtual void Slot93();
    virtual void Slot94();
    virtual void Slot95();
    virtual void Slot96();
    virtual void Slot97();
    virtual void Slot98();
    // 99
    virtual bool IsDead(bool notEssential) const;

    // 30
    std::uint8_t unk30[0x60];
    // 90
    BSSpinLock   lock90;
};
static_assert(offsetof(TESObjectREFR, lock90) == 0x90, "lock offset");

class AIProcess
{
public:
    // Out of unit; takes the actor out of its process.
    void Function6fe170(Actor* actor);
};

class Actor : public TESObjectREFR
{
public:
    void KillImpl(Actor* attacker, float damage, bool sendEvent, bool ragdollInstant);
    std::int32_t Function6af250();
    void Function6d8ac0(ActiveEffect* effect);

    // 98
    std::uint8_t unk98[0x60];
    // F8
    AIProcess*   currentProcess;
};
static_assert(offsetof(Actor, currentProcess) == 0xF8, "process offset");

using ActorHandle = BSPointerHandle<Actor>;

class MagicTarget
{
public:
    Actor* GetTargetAsActor();
};

class TaskQueueInterface
{
public:
    // Queues the reference's 3D for removal (a unit of its own).
    void Function668a50(TESObjectREFR* ref);
};

class BGSDynamicPersistenceManager
{
public:
    bool DemoteReference(TESObjectREFR* ref, TESForm* owner, bool force);
};

bool IsTaskPoolRequired();

extern TaskQueueInterface*           g_taskQueueInterface3242650;
extern BGSDynamicPersistenceManager* g_dynamicPersistenceManager219e5b8;

class SummonPlacementEffect
{
public:
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void Slot0A();
    virtual void Slot0B();
    virtual void Slot0C();
    virtual void Slot0D();
    virtual void Slot0E();
    virtual void Slot0F();
    virtual void Slot10();
    virtual void Slot11();
    virtual void Slot12();
    virtual void Slot13();
    virtual void Slot14();
    virtual void Slot15();
    virtual void Slot16();
    virtual void Slot17();
    virtual void Slot18();
    virtual void Slot19();
    virtual void Slot1A();
    virtual void Slot1B();
    virtual void Slot1C();
    virtual void Slot1D();
    virtual void Slot1E();
    virtual void Slot1F();
    virtual void Slot20();
    virtual void Slot21();
    virtual void Slot22();
    virtual void Slot23();
    virtual void Slot24();
    virtual void Slot25();
    virtual void Slot26();
    // 27
    virtual void Slot27();
};

class ActiveEffect
{
public:
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void Slot0A();
    virtual void Slot0B();
    virtual void Slot0C();
    virtual void Slot0D();
    virtual void Slot0E();
    virtual void Slot0F();
    virtual void Slot10();
    virtual void Slot11();
    virtual void Slot12();
    virtual void Slot13();
    virtual void Slot14();
    virtual void Slot15();

    // 08
    std::uint8_t unk08[0x48];
    // 50
    MagicTarget* target;
    // 58
    std::uint8_t unk58[0x38];
};
static_assert(sizeof(ActiveEffect) == 0x90, "ActiveEffect size");

class SummonCreatureEffect : public ActiveEffect
{
public:
    void Function5e3540();

    // 90
    std::uint8_t           unk90[0x18];
    // A8
    ActorHandle            commandedActor;
    // AC
    std::uint32_t          unkAC;
    // B0
    SummonPlacementEffect* summonPlacementEffect;
};
static_assert(offsetof(SummonCreatureEffect, commandedActor) == 0xA8, "commanded actor offset");
