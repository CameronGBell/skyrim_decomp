// Source exposure: mixed (community headers and CrashLogger PDB declarations through bscore/BSSpinLock.h and skyrim/ai/combat/CombatActorRef.h; the pinned image listing).
// Code origin: written from the pinned image listing; BSSpinLock and CombatActorLock come from the included headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SpinLockGuard_560820, Timer_560820, AimController_560820, AimArray_560820, State_560820, Inventory_560820, Behavior_560820, Controller_560820, g_curTime_560820, Function560820: GUESS(low)
// BSSpinLock: from bscore/BSSpinLock.h, labelled there
// Actor, ActorHandle, CombatActorRef, CombatActorLock: from skyrim/ai/combat/CombatActorRef.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSSpinLock.h"
#include "../../skyrim/ai/combat/CombatActorRef.h"

extern float g_curTime_560820;  // address 0x324430c

struct SpinLockGuard_560820
{
    explicit SpinLockGuard_560820(BSSpinLock* a_lock);  // callee at 0x199fa0

    ~SpinLockGuard_560820()
    {
        if (lock) {
            lock->Unlock();
        }
    }

    BSSpinLock* lock;  // 00
};
static_assert(sizeof(SpinLockGuard_560820) == 0x08, "SpinLockGuard_560820 size");

struct Timer_560820
{
    bool IsElapsed() const
    {
        return g_curTime_560820 - lastTime > interval;
    }

    float lastTime;  // 00
    float interval;  // 04
};

struct AimController_560820
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual void Slot6();
    virtual void Slot7();
    virtual void Update();  // 08 (+0x40)

    bool IsEnabled() const
    {
        return (flags3C & 2) == 0;
    }

    std::uint8_t  unk08[0x34];  // 08
    std::uint32_t flags3C;      // 3C
    Timer_560820  timer40;      // 40
};
static_assert(offsetof(AimController_560820, flags3C) == 0x3C, "AimController_560820::flags3C offset");
static_assert(offsetof(AimController_560820, timer40) == 0x40, "AimController_560820::timer40 offset");

struct AimArray_560820
{
    struct Cursor
    {
        std::uint32_t index;  // 00
    };

    AimController_560820** begin() const
    {
        return data;
    }

    AimController_560820** data;      // 00
    std::uint32_t          capacity;  // 08
    std::uint32_t          unk0C;     // 0C
    std::uint32_t          size;      // 10
    std::uint32_t          unk14;     // 14
};
static_assert(offsetof(AimArray_560820, size) == 0x10, "AimArray_560820::size offset");

struct State_560820
{
    void Update();  // callee at 0x855c70

    std::uint8_t unk00[0xA0];  // 00
    bool         flagA0;       // A0
};
static_assert(offsetof(State_560820, flagA0) == 0xA0, "State_560820::flagA0 offset");

struct Inventory_560820
{
    void Update();  // callee at 0x824260
};

struct Behavior_560820
{
    void Update();  // callee at 0x86db90
};

struct Controller_560820
{
    bool CanUpdate();         // callee at 0x5606e0
    void Init();              // callee at 0x5610f0
    void UpdateCombat();      // callee at 0x563dc0
    void UpdateCurrentAim();  // callee at 0x563b50

    bool EnsureStarted()
    {
        const bool wasStarted = started35;
        if (!wasStarted) {
            Init();
            started35 = true;
        }
        return wasStarted;
    }

    void UpdateAimControllers()
    {
        SpinLockGuard_560820 guard(&aimLock68);
        for (AimArray_560820::Cursor cursor{0}; cursor.index < aimControllers50.size; ++cursor.index) {
            AimController_560820* const aim = aimControllers50.begin()[cursor.index];
            if (aim->timer40.IsElapsed() && aim->IsEnabled()) {
                aim->Update();
            }
        }
        UpdateCurrentAim();
    }

    CombatActorRef GetAttackerRef() const
    {
        std::uint32_t handle;
        Actor*        actor;
        if (handleCountC8) {
            actor = cachedAttackerD0;
            handle = 0;
        } else {
            handle = attackerHandle28.handle;
            actor = nullptr;
        }
        CombatActorRef ref;
        ref.handle = handle;
        ref.actor = actor;
        return ref;
    }

    std::uint64_t     unk00;             // 00
    State_560820*     state08;           // 08
    Inventory_560820* inventory10;       // 10
    std::uint64_t     unk18;             // 18
    Behavior_560820*  behavior20;        // 20
    ActorHandle       attackerHandle28;  // 28
    ActorHandle       targetHandle2C;    // 2C
    ActorHandle       prevTarget30;      // 30
    std::uint8_t      unk34;             // 34
    bool              started35;         // 35
    std::uint8_t      unk36[0x0A];       // 36
    bool              flag40;            // 40
    std::uint8_t      unk41;             // 41
    bool              flag42;            // 42
    std::uint8_t      unk43[0x0D];       // 43
    AimArray_560820   aimControllers50;  // 50
    BSSpinLock        aimLock68;         // 68
    std::uint8_t      unk70[0x58];       // 70
    std::uint32_t     handleCountC8;     // C8
    std::uint32_t     unkCC;             // CC
    Actor*            cachedAttackerD0;  // D0
};
static_assert(offsetof(Controller_560820, state08) == 0x08, "Controller_560820::state08 offset");
static_assert(offsetof(Controller_560820, inventory10) == 0x10, "Controller_560820::inventory10 offset");
static_assert(offsetof(Controller_560820, behavior20) == 0x20, "Controller_560820::behavior20 offset");
static_assert(offsetof(Controller_560820, attackerHandle28) == 0x28, "Controller_560820::attackerHandle28 offset");
static_assert(offsetof(Controller_560820, targetHandle2C) == 0x2C, "Controller_560820::targetHandle2C offset");
static_assert(offsetof(Controller_560820, prevTarget30) == 0x30, "Controller_560820::prevTarget30 offset");
static_assert(offsetof(Controller_560820, started35) == 0x35, "Controller_560820::started35 offset");
static_assert(offsetof(Controller_560820, flag40) == 0x40, "Controller_560820::flag40 offset");
static_assert(offsetof(Controller_560820, flag42) == 0x42, "Controller_560820::flag42 offset");
static_assert(offsetof(Controller_560820, aimControllers50) == 0x50, "Controller_560820::aimControllers50 offset");
static_assert(offsetof(Controller_560820, aimLock68) == 0x68, "Controller_560820::aimLock68 offset");
static_assert(offsetof(Controller_560820, handleCountC8) == 0xC8, "Controller_560820::handleCountC8 offset");
static_assert(offsetof(Controller_560820, cachedAttackerD0) == 0xD0, "Controller_560820::cachedAttackerD0 offset");

void Function560820(Controller_560820* a_self);  // compared: 0x560820
