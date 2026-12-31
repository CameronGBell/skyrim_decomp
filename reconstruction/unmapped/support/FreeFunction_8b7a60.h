// Source exposure: mixed (community declarations through bscore/BSTArray_ce0cb0.h, bscore/MemoryManager.h and skyrim_shared/refs/BSPointerHandleLookup.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; CombatActorRef_8b7a60, CombatActorLock_8b7a60 and CombatController_8b7a60::GetAttackerRef follow skyrim/ai/combat/CombatActorRef.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: CombatActorLock_8b7a60::CombatActorLock_8b7a60 and CombatController_8b7a60::GetAttackerRef, from skyrim/ai/combat/CombatActorRef.h (MIT).
// AttackContext_8b7a60, CombatAimController_8b7a60, CombatMeleeAimController_8b7a60, EquipItem_8b7a60, FixedString_8b7a60, FixedStrings_8b7a60, Form_8b7a60, EventSink_8b7a60, AnimGraphHolder_8b7a60, Actor_8b7a60, CombatActorRef_8b7a60, CombatActorLock_8b7a60, CombatController_8b7a60, CombatBehaviorController_8b7a60, CombatThread_8b7a60, GetCurrentCombatController_8b7a60, Function1544f0, g_currentThread_tls_0x6a0_8b7a60, g_bashReach20a57b0, g_minRangeOffset20a1978, g_maxRangeOffset20a1990: GUESS(low) STANDIN
// BGSDefaultObjectManager, BGSDefaultObjectManager::GetLeftHandEquip: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

#include <intrin.h>

#include "../../bscore/BSTArray_ce0cb0.h"
#include "../../bscore/MemoryManager.h"
#include "../../skyrim_shared/refs/BSPointerHandleLookup.h"

inline void* operator new(std::size_t a_size)
{
    return MemoryManager::Instance().Allocate(a_size, 0, false);
}

struct FixedString_8b7a60
{
    const char* data00;  // 00
};
static_assert(sizeof(FixedString_8b7a60) == 0x8, "FixedString_8b7a60 size");

struct FixedStrings_8b7a60
{
    std::uint8_t       unk000[0x368];           // 000
    FixedString_8b7a60 weaponSpeedMult368;      // 368
    FixedString_8b7a60 leftWeaponSpeedMult370;  // 370
};
static_assert(offsetof(FixedStrings_8b7a60, weaponSpeedMult368) == 0x368, "FixedStrings_8b7a60::weaponSpeedMult368 offset");
static_assert(offsetof(FixedStrings_8b7a60, leftWeaponSpeedMult370) == 0x370, "FixedStrings_8b7a60::leftWeaponSpeedMult370 offset");

FixedStrings_8b7a60* Function1544f0();  // callee at 0x1544f0

class BGSDefaultObjectManager
{
public:
    static void* GetLeftHandEquip();  // callee at 0x38fa30
};

class Form_8b7a60
{
public:
    virtual ~Form_8b7a60();  // 00

    std::uint8_t unk08[0x18];  // 08
};
static_assert(sizeof(Form_8b7a60) == 0x20, "Form_8b7a60 size");

class EventSink_8b7a60
{
public:
    virtual ~EventSink_8b7a60();  // 00
};
static_assert(sizeof(EventSink_8b7a60) == 0x8, "EventSink_8b7a60 size");

class AnimGraphHolder_8b7a60
{
public:
    virtual ~AnimGraphHolder_8b7a60();                                                           // 00
    virtual void Slot01();                                                                       // 01
    virtual void Slot02();                                                                       // 02
    virtual void Slot03();                                                                       // 03
    virtual void Slot04();                                                                       // 04
    virtual void Slot05();                                                                       // 05
    virtual void Slot06();                                                                       // 06
    virtual void Slot07();                                                                       // 07
    virtual void Slot08();                                                                       // 08
    virtual void Slot09();                                                                       // 09
    virtual void Slot0A();                                                                       // 0A
    virtual void Slot0B();                                                                       // 0B
    virtual void Slot0C();                                                                       // 0C
    virtual void Slot0D();                                                                       // 0D
    virtual void Slot0E();                                                                       // 0E
    virtual void Slot0F();                                                                       // 0F
    virtual bool GetGraphVariableFloat(const FixedString_8b7a60& a_name, float& a_out) const;    // 10
};

class Actor_8b7a60 : public Form_8b7a60, public BSHandleRefObject, public EventSink_8b7a60, public AnimGraphHolder_8b7a60
{
};

struct CombatActorRef_8b7a60
{
    BSPointerHandle<Actor_8b7a60> handle;  // 00
    Actor_8b7a60*                 actor;   // 08
};
static_assert(offsetof(CombatActorRef_8b7a60, actor) == 0x08, "CombatActorRef_8b7a60::actor offset");

struct CombatActorLock_8b7a60
{
    explicit CombatActorLock_8b7a60(const CombatActorRef_8b7a60& a_ref)
    {
        if (a_ref.handle.handle) {
            BSPointerHandleManagerInterface<Actor_8b7a60>::GetSmartPointer(a_ref.handle, hold);
            actor = hold.get();
        } else {
            actor = a_ref.actor;
        }
    }

    NiPointer<Actor_8b7a60> hold;   // 00
    Actor_8b7a60*           actor;  // 08
};

class CombatController_8b7a60
{
public:
    CombatActorRef_8b7a60 GetAttackerRef() const
    {
        std::uint32_t handleVal;
        Actor_8b7a60* actorPtr;
        if (handleCountC8) {
            actorPtr = cachedAttackerD0;
            handleVal = 0u;
        } else {
            handleVal = attackerHandle28.handle;
            actorPtr = nullptr;
        }
        CombatActorRef_8b7a60 ref;
        ref.handle.handle = handleVal;
        ref.actor = actorPtr;
        return ref;
    }

    std::uint8_t                  unk00[0x28];       // 00
    BSPointerHandle<Actor_8b7a60> attackerHandle28;  // 28
    std::uint8_t                  unk2C[0x9C];       // 2C
    std::uint32_t                 handleCountC8;     // C8
    Actor_8b7a60*                 cachedAttackerD0;  // D0
};
static_assert(offsetof(CombatController_8b7a60, attackerHandle28) == 0x28, "CombatController_8b7a60::attackerHandle28 offset");
static_assert(offsetof(CombatController_8b7a60, handleCountC8) == 0xC8, "CombatController_8b7a60::handleCountC8 offset");
static_assert(offsetof(CombatController_8b7a60, cachedAttackerD0) == 0xD0, "CombatController_8b7a60::cachedAttackerD0 offset");

class CombatBehaviorController_8b7a60
{
public:
    std::uint8_t             unk00[0x20];       // 00
    CombatController_8b7a60* combatController;  // 20
};
static_assert(offsetof(CombatBehaviorController_8b7a60, combatController) == 0x20, "CombatBehaviorController_8b7a60::combatController offset");

class CombatThread_8b7a60
{
public:
    std::uint8_t                     unk000[0x158];  // 000
    CombatBehaviorController_8b7a60* controller158;  // 158
};
static_assert(offsetof(CombatThread_8b7a60, controller158) == 0x158, "CombatThread_8b7a60::controller158 offset");

extern __declspec(thread) CombatThread_8b7a60* g_currentThread_tls_0x6a0_8b7a60;

inline CombatController_8b7a60* GetCurrentCombatController_8b7a60()
{
    const CombatThread_8b7a60* const thread = g_currentThread_tls_0x6a0_8b7a60;
    return thread->controller158->combatController;
}

class EquipItem_8b7a60
{
public:
    virtual ~EquipItem_8b7a60();   // 00
    virtual void  Slot01();        // 01
    virtual void  Slot02();        // 02
    virtual void  Slot03();        // 03
    virtual void  Slot04();        // 04
    virtual void  Slot05();        // 05
    virtual float GetReach();      // 06

    std::uint8_t unk08[0x18];  // 08
    void*        equipSlot20;  // 20
};
static_assert(offsetof(EquipItem_8b7a60, equipSlot20) == 0x20, "EquipItem_8b7a60::equipSlot20 offset");

class CombatAimController_8b7a60
{
public:
    virtual ~CombatAimController_8b7a60();  // 00
    virtual void DeleteThis();              // 01
    virtual void Slot02();                  // 02
    virtual void Slot03();                  // 03
    virtual void Slot04();                  // 04
    virtual void Slot05();                  // 05
    virtual void Slot06();                  // 06
    virtual void Slot07();                  // 07
    virtual void Slot08();                  // 08

    void IncRefCount()
    {
        // Reference count is shared across combat worker threads.
        _InterlockedIncrement(&refCount08);
    }

    void DecRefCount()
    {
        // Reference count is shared across combat worker threads.
        if (_InterlockedExchangeAdd(&refCount08, -1) == 1) {
            DeleteThis();
        }
    }

    long          refCount08;  // 08
    std::uint32_t unk0C;       // 0C
};
static_assert(offsetof(CombatAimController_8b7a60, refCount08) == 0x08, "CombatAimController_8b7a60::refCount08 offset");
static_assert(sizeof(CombatAimController_8b7a60) == 0x10, "CombatAimController_8b7a60 size");

class CombatMeleeAimController_8b7a60 : public CombatAimController_8b7a60
{
public:
    CombatMeleeAimController_8b7a60(
        CombatController_8b7a60* a_controller,
        std::uint32_t            a_priority,
        float                    a_minRange,
        float                    a_maxRange);  // callee at 0x80b000

    std::uint8_t unk10[0x48];  // 10
};
static_assert(sizeof(CombatMeleeAimController_8b7a60) == 0x58, "CombatMeleeAimController_8b7a60 size");

extern float g_bashReach20a57b0;
extern float g_minRangeOffset20a1978;
extern float g_maxRangeOffset20a1990;

class AttackContext_8b7a60
{
public:
    AttackContext_8b7a60(EquipItem_8b7a60* a_item, std::uint32_t a_slot);  // compared: 0x8b7a60

    float                                 reach00;          // 00
    std::uint32_t                         slot04;           // 04
    float                                 time08;           // 08
    std::uint32_t                         unk0C;            // 0C
    std::uint64_t                         unk10;            // 10
    BSTArray_ce0cb0<void*>                array18;          // 18
    std::uint32_t                         unk30;            // 30
    float                                 speedMult34;      // 34
    NiPointer<CombatAimController_8b7a60> aimController38;  // 38
};
static_assert(offsetof(AttackContext_8b7a60, array18) == 0x18, "AttackContext_8b7a60::array18 offset");
static_assert(offsetof(AttackContext_8b7a60, speedMult34) == 0x34, "AttackContext_8b7a60::speedMult34 offset");
static_assert(offsetof(AttackContext_8b7a60, aimController38) == 0x38, "AttackContext_8b7a60::aimController38 offset");
static_assert(sizeof(AttackContext_8b7a60) == 0x40, "AttackContext_8b7a60 size");
