// Source exposure: mixed (the pinned image listing; through skyrim_shared/refs/BSPointerHandleLookup.h, community declarations and sibling sources labelled there).
// Code origin: original reconstruction from the pinned image listing; pointer-handle lookup and smart pointers come from the included header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// FormBase_5614a0, ObjectRef_5614a0, Actor_5614a0, CombatActorRef_5614a0, CombatActorLock_5614a0, CombatGroup_5614a0, CombatState_5614a0, CombatInventory_5614a0, CombatFleeManager_5614a0, ScriptEventHolder_5614a0, CombatController_5614a0, CreateActorHandle_5614a0, GetActorHandle_5614a0, GetScriptEventHolder_5614a0, SendCombatEvent_5614a0, Function5614a0, g_nullHandle_5614a0, g_fleeManager_5614a0: GUESS(low)
// BSHandleRefObject, NiPointer, BSPointerHandle, BSPointerHandleManagerInterface, BSPointerHandleSmartPointer: from skyrim_shared/refs/BSPointerHandleLookup.h, labelled there
// Adapted bodies: none
#pragma once

#include "skyrim_shared/refs/BSPointerHandleLookup.h"

#include <cstddef>
#include <cstdint>

class FormBase_5614a0
{
public:
    virtual ~FormBase_5614a0();  // 00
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
    virtual void Slot6C();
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
    virtual bool IsDead(bool a_notEssential) const;  // 99 (+0x4C8)

    std::uint8_t unk08[0x18];  // 08
};
static_assert(sizeof(FormBase_5614a0) == 0x20, "FormBase_5614a0 size");

class ObjectRef_5614a0 : public FormBase_5614a0, public BSHandleRefObject
{
public:
    const BSPointerHandle<ObjectRef_5614a0>& GetRefHandle(BSPointerHandle<ObjectRef_5614a0>& a_out);  // callee at 0x2f60c0

    std::uint8_t unk30[0x70];  // 30
};
static_assert(sizeof(ObjectRef_5614a0) == 0xA0, "ObjectRef_5614a0 size");

class Actor_5614a0 : public ObjectRef_5614a0
{
public:
    std::uint32_t GetCombatState();  // callee at 0x6c90b0

    std::uint8_t                  unkA0[0x64];           // A0
    BSPointerHandle<Actor_5614a0> currentTargetHandle104; // 104
};
static_assert(offsetof(Actor_5614a0, currentTargetHandle104) == 0x104, "currentTargetHandle104 offset");

extern BSPointerHandle<Actor_5614a0> g_nullHandle_5614a0;  // data at 0x219e55c

void GetActorHandle_5614a0(BSPointerHandle<Actor_5614a0>* a_out, Actor_5614a0* a_actor);  // callee at 0x17e4b0

inline BSPointerHandle<Actor_5614a0> CreateActorHandle_5614a0(Actor_5614a0* a_actor)
{
    if (a_actor && (a_actor->refCount & BSHandleRefObject::kRefCountMask) == 0) {
        return g_nullHandle_5614a0;
    }
    BSPointerHandle<Actor_5614a0> out;
    GetActorHandle_5614a0(&out, a_actor);
    return out;
}

struct CombatActorRef_5614a0
{
    std::uint32_t handle;  // 00
    Actor_5614a0* actor;   // 08
};
static_assert(offsetof(CombatActorRef_5614a0, actor) == 0x08, "actor offset");

struct CombatActorLock_5614a0
{
    explicit CombatActorLock_5614a0(const CombatActorRef_5614a0& a_ref)
    {
        if (a_ref.handle) {
            BSPointerHandleManagerInterface<Actor_5614a0>::GetSmartPointer(reinterpret_cast<const BSPointerHandle<Actor_5614a0>&>(a_ref.handle), hold);
            actor = hold.get();
        } else {
            actor = a_ref.actor;
        }
    }

    NiPointer<Actor_5614a0> hold;   // 00
    Actor_5614a0*           actor;  // 08
};

struct CombatGroup_5614a0
{
    void AddTarget(Actor_5614a0* a_target);     // callee at 0x819800
    void RemoveTarget(Actor_5614a0* a_target);  // callee at 0x819870

    std::uint8_t  unk00[0xD8];  // 00
    std::uint32_t unkD8;        // D8
};
static_assert(offsetof(CombatGroup_5614a0, unkD8) == 0xD8, "unkD8 offset");

struct CombatState_5614a0
{
    void Reset();  // callee at 0x8564d0
};

struct CombatInventory_5614a0
{
    std::uint8_t unk00[0x198];  // 00
    float        unk198;        // 198
};
static_assert(offsetof(CombatInventory_5614a0, unk198) == 0x198, "unk198 offset");

struct CombatController_5614a0;

struct CombatFleeManager_5614a0
{
    void Dispatch(CombatController_5614a0* a_controller, std::uint32_t a_arg2, std::uint32_t a_arg3, bool a_flag);  // callee at 0x816f90
};

extern CombatFleeManager_5614a0* g_fleeManager_5614a0;  // data at 0x32543f0

struct ScriptEventHolder_5614a0;
ScriptEventHolder_5614a0* GetScriptEventHolder_5614a0();  // callee at 0x1da8f0
void SendCombatEvent_5614a0(ScriptEventHolder_5614a0* a_holder, NiPointer<ObjectRef_5614a0>* a_attacker, NiPointer<ObjectRef_5614a0>* a_target, std::uint32_t a_state);  // callee at 0x5651c0

struct CombatController_5614a0
{
    CombatActorRef_5614a0 GetAttackerRef() const
    {
        std::uint32_t handle;
        Actor_5614a0* actor;
        if (handleCountC8) {
            actor = cachedAttackerD0.get();
            handle = 0;
        } else {
            handle = attackerHandle28.handle;
            actor = nullptr;
        }
        CombatActorRef_5614a0 ref;
        ref.handle = handle;
        ref.actor = actor;
        return ref;
    }

    CombatActorRef_5614a0 GetTargetRef() const
    {
        std::uint32_t handle;
        Actor_5614a0* actor;
        if (handleCountC8) {
            actor = cachedTargetD8.get();
            handle = 0;
        } else {
            handle = targetHandle2C.handle;
            actor = nullptr;
        }
        CombatActorRef_5614a0 ref;
        ref.handle = handle;
        ref.actor = actor;
        return ref;
    }

    CombatGroup_5614a0*           combatGroup00;     // 00
    CombatState_5614a0*           state08;           // 08
    CombatInventory_5614a0*       inventory10;       // 10
    std::uint8_t                  unk18[0x10];       // 18
    BSPointerHandle<Actor_5614a0> attackerHandle28;  // 28
    BSPointerHandle<Actor_5614a0> targetHandle2C;    // 2C
    std::uint8_t                  unk30[0x98];       // 30
    std::uint32_t                 handleCountC8;     // C8
    NiPointer<Actor_5614a0>       cachedAttackerD0;  // D0
    NiPointer<Actor_5614a0>       cachedTargetD8;    // D8
};
static_assert(offsetof(CombatController_5614a0, attackerHandle28) == 0x28, "attackerHandle28 offset");
static_assert(offsetof(CombatController_5614a0, targetHandle2C) == 0x2C, "targetHandle2C offset");
static_assert(offsetof(CombatController_5614a0, handleCountC8) == 0xC8, "handleCountC8 offset");
static_assert(offsetof(CombatController_5614a0, cachedAttackerD0) == 0xD0, "cachedAttackerD0 offset");
static_assert(offsetof(CombatController_5614a0, cachedTargetD8) == 0xD8, "cachedTargetD8 offset");

void Function5614a0(CombatController_5614a0* a_self, Actor_5614a0* a_target);  // compared: 0x5614a0
