// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing; merged skyrim/ai/BSPointerHandleManagerInterface.h, whose sources are labelled there).
// Code origin: original reconstruction from the pinned image listing.
// Form_5609e0, ExtraList_5609e0, Actor_5609e0, ActorRef_5609e0, ActorLock_5609e0, State_5609e0, Behavior_5609e0, Controller_5609e0, AreZonesCompatible_5609e0, g_curTime_5609e0, g_zoneCheckEnabled_5609e0: GUESS(low) STANDIN
// BSHandleRefObject, BSPointerHandle, NiPointer, BSPointerHandleManagerInterface: from skyrim/ai/BSPointerHandleManagerInterface.h, labelled there
#pragma once

#include "../../skyrim/ai/BSPointerHandleManagerInterface.h"
#include <cstddef>
#include <cstdint>

struct Form_5609e0
{
    virtual ~Form_5609e0();  // 00

    std::uint8_t unk08[0x18];  // 08
};
static_assert(sizeof(Form_5609e0) == 0x20, "Form_5609e0 size");

struct ExtraList_5609e0
{
    void ClearUpdateFlag();  // callee at 0x169a90
};

struct Actor_5609e0 : public Form_5609e0, public BSHandleRefObject
{
    void* GetEncounterZone() const;  // callee at 0x300b20
    bool  IsPathing() const;         // callee at 0x6a6980

    std::uint8_t     unk30[0x40];  // 30
    ExtraList_5609e0 extraList;    // 70
};
static_assert(offsetof(Actor_5609e0, refCount) == 0x28, "Actor_5609e0::refCount offset");
static_assert(offsetof(Actor_5609e0, extraList) == 0x70, "Actor_5609e0::extraList offset");

struct ActorRef_5609e0
{
    BSPointerHandle<Actor_5609e0> handle;  // 00
    Actor_5609e0*                 actor;   // 08
};
static_assert(offsetof(ActorRef_5609e0, actor) == 0x08, "ActorRef_5609e0::actor offset");

struct ActorLock_5609e0
{
    // Resolves the handle via the merged handle-lookup helper when present, otherwise borrows the cached pointer.
    explicit ActorLock_5609e0(const ActorRef_5609e0& a_ref)
    {
        if (a_ref.handle.handle) {
            BSPointerHandleManagerInterface<Actor_5609e0>::GetSmartPointer(a_ref.handle, hold);
            actor = hold.get();
        } else {
            actor = a_ref.actor;
        }
    }

    NiPointer<Actor_5609e0> hold;   // 00
    Actor_5609e0*           actor;  // 08
};

struct State_5609e0
{
    void UpdateLow();  // callee at 0x856070
};

struct Behavior_5609e0
{
    void Update();  // callee at 0x86db90
};

bool AreZonesCompatible_5609e0(const void* a_zone1, const void* a_zone2);  // callee at 0x86ac60

extern float g_curTime_5609e0;          // data at 0x324430c
extern bool  g_zoneCheckEnabled_5609e0; // data at 0x20b9d80

struct Controller_5609e0
{
    bool CanUpdate();                     // callee at 0x5606e0
    void Init();                          // callee at 0x5610f0
    void StopCombat(bool a_force);        // callee at 0x5614a0
    void UpdateCombat();                  // callee at 0x563dc0
    void UpdateLow();                     // compared: 0x5609e0

    // Returns the cached attacker pointer while handleCountC8 is non-zero, otherwise the stored handle.
    ActorRef_5609e0 GetAttackerRef() const
    {
        std::uint32_t handle;
        Actor_5609e0* actor;
        if (handleCountC8) {
            actor = cachedAttackerD0;
            handle = 0;
        } else {
            handle = attackerHandle28.handle;
            actor = nullptr;
        }
        ActorRef_5609e0 ref{ BSPointerHandle<Actor_5609e0>(handle), actor };
        return ref;
    }

    // Returns the cached target pointer while handleCountC8 is non-zero, otherwise the stored handle.
    ActorRef_5609e0 GetTargetRef() const
    {
        std::uint32_t handle;
        Actor_5609e0* actor;
        if (handleCountC8) {
            actor = cachedTargetD8;
            handle = 0;
        } else {
            handle = targetHandle2C.handle;
            actor = nullptr;
        }
        ActorRef_5609e0 ref{ BSPointerHandle<Actor_5609e0>(handle), actor };
        return ref;
    }

    std::uint64_t                 unk00;             // 00
    State_5609e0*                 state08;           // 08
    std::uint64_t                 unk10;             // 10
    std::uint64_t                 unk18;             // 18
    Behavior_5609e0*              behavior20;        // 20
    BSPointerHandle<Actor_5609e0> attackerHandle28;  // 28
    BSPointerHandle<Actor_5609e0> targetHandle2C;    // 2C
    std::uint32_t                 unk30;             // 30
    std::uint8_t                  unk34;             // 34
    bool                          started35;         // 35
    std::uint8_t                  unk36[0x0E];       // 36
    float                         lastUpdate44;      // 44
    float                         interval48;        // 48
    float                         elapsed4C;         // 4C
    std::uint8_t                  unk50[0x78];       // 50
    std::uint32_t                 handleCountC8;     // C8
    std::uint32_t                 unkCC;             // CC
    Actor_5609e0*                 cachedAttackerD0;  // D0
    Actor_5609e0*                 cachedTargetD8;    // D8
};
static_assert(offsetof(Controller_5609e0, behavior20) == 0x20, "Controller_5609e0::behavior20 offset");
static_assert(offsetof(Controller_5609e0, started35) == 0x35, "Controller_5609e0::started35 offset");
static_assert(offsetof(Controller_5609e0, lastUpdate44) == 0x44, "Controller_5609e0::lastUpdate44 offset");
static_assert(offsetof(Controller_5609e0, handleCountC8) == 0xC8, "Controller_5609e0::handleCountC8 offset");
static_assert(offsetof(Controller_5609e0, cachedTargetD8) == 0xD8, "Controller_5609e0::cachedTargetD8 offset");
