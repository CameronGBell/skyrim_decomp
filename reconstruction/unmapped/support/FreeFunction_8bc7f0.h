// Source exposure: mixed (community declarations through bscore/MemoryManager.h and skyrim/ai/combat/CombatActorRef.h; through skyrim/ai/combat/CombatBehaviorThread.h, GPL-3.0 CommonLibSSE fork declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Licence note: GPL-3.0 declarations are only included via CombatBehaviorThread.h; nothing here is adapted from them.
// NiPoint3_8bc7f0, SmartPtr_8bc7f0, CombatBehaviorController, CurrentController_8bc7f0, CombatPathingRequest_8bc7f0, CombatPathRefBase_8bc7f0, CombatPath_8bc7f0, CombatPathingGoalPolicyExitWater_8bc7f0, CombatPathingSearchPolicy_8bc7f0, CombatPathingSearchPolicyStandard_8bc7f0, CombatPathRequest_8bc7f0, CombatPathRequestGeneric_8bc7f0, CombatPathDestination_8bc7f0, CombatPathDestinationNone_8bc7f0, CombatPathT_8bc7f0, Function8bc7f0, g_zeroPoint331c458_8bc7f0: GUESS(low) STANDIN
// MemoryManager, Actor, CombatController, CombatActorRef, CombatActorLock, NiPointer, CombatBehaviorThread, g_currentThread_tls_0x6a0: from bscore/MemoryManager.h, skyrim/ai/combat/CombatActorRef.h and skyrim/ai/combat/CombatBehaviorThread.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include <intrin.h>

#include "../../bscore/MemoryManager.h"
#include "../../skyrim/ai/combat/CombatActorRef.h"
#include "../../skyrim/ai/combat/CombatBehaviorThread.h"

struct NiPoint3_8bc7f0
{
    NiPoint3_8bc7f0(const NiPoint3_8bc7f0& a_other)
        : x(a_other.x)
        , y(a_other.y)
        , z(a_other.z)
    {
    }

    float x;  // 00
    float y;  // 04
    float z;  // 08
};
static_assert(sizeof(NiPoint3_8bc7f0) == 0xC, "NiPoint3_8bc7f0 size");

extern const NiPoint3_8bc7f0 g_zeroPoint331c458_8bc7f0;  // data at 0x331c458

class CombatBehaviorController
{
public:
    std::uint8_t      unk00[0x20];       // 00
    CombatController* combatController;  // 20
};
static_assert(offsetof(CombatBehaviorController, combatController) == 0x20, "CombatBehaviorController::combatController offset");

inline CombatController* CurrentController_8bc7f0()
{
    const CombatBehaviorThread* const thread = g_currentThread_tls_0x6a0;
    return thread->controller->combatController;
}

class CombatPathingRequest_8bc7f0
{
public:
    virtual ~CombatPathingRequest_8bc7f0();  // 00

    void IncRef()
    {
        // Reference count is shared across combat worker threads.
        _InterlockedIncrement(&refCount08);
    }

    void DecRef()
    {
        // Reference count is shared across combat worker threads.
        if (_InterlockedExchangeAdd(&refCount08, -1) == 1) {
            delete this;
        }
    }

    long          refCount08;             // 08
    std::uint8_t  unk0C[0xC4];            // 0C
    std::uint32_t actorAttributesDataD0;  // D0
};
static_assert(offsetof(CombatPathingRequest_8bc7f0, refCount08) == 0x08, "CombatPathingRequest_8bc7f0::refCount08 offset");
static_assert(offsetof(CombatPathingRequest_8bc7f0, actorAttributesDataD0) == 0xD0, "CombatPathingRequest_8bc7f0::actorAttributesDataD0 offset");

template <class T>
class SmartPtr_8bc7f0
{
public:
    SmartPtr_8bc7f0() : ptr(nullptr) {}

    SmartPtr_8bc7f0(const SmartPtr_8bc7f0& a_other) : ptr(a_other.ptr)
    {
        if (ptr) {
            ptr->IncRef();
        }
    }

    ~SmartPtr_8bc7f0()
    {
        if (ptr) {
            ptr->DecRef();
        }
    }

    T* ptr;  // 00
};
static_assert(sizeof(SmartPtr_8bc7f0<CombatPathingRequest_8bc7f0>) == 0x8, "SmartPtr_8bc7f0 size");

class CombatPathRefBase_8bc7f0
{
public:
    virtual ~CombatPathRefBase_8bc7f0();  // 00
    virtual void DeleteThis();            // 01
    virtual void Slot02();                // 02
    virtual void Slot03();                // 03
    virtual void Slot04();                // 04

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

    static void* operator new(std::size_t a_size)
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    long          refCount08;  // 08
    std::uint32_t unk0C;       // 0C
};
static_assert(sizeof(CombatPathRefBase_8bc7f0) == 0x10, "CombatPathRefBase_8bc7f0 size");

class CombatPath_8bc7f0 : public CombatPathRefBase_8bc7f0
{
public:
    explicit CombatPath_8bc7f0(Actor* a_actor);  // callee at 0x8d8ba0
    ~CombatPath_8bc7f0() override;               // 00

    virtual CombatPathingRequest_8bc7f0* GetRequest();  // 05

    void Start8d9000();                          // callee at 0x8d9000
    void SetSpeed8d95e0(std::uint32_t a_speed);  // callee at 0x8d95e0
    void BuildRequest8da190();                   // callee at 0x8da190

    std::uint32_t actorHandle10;      // 10
    std::uint32_t state14;            // 14
    std::uint32_t lastState18;        // 18
    std::uint32_t speed1C;            // 1C
    float               pathRetryTimer20[2];  // 20
    float               timer28[2];           // 28
    SmartPtr_8bc7f0<void> speedController30;  // 30
};
static_assert(sizeof(CombatPath_8bc7f0) == 0x38, "CombatPath_8bc7f0 size");

class CombatPathingGoalPolicyExitWater_8bc7f0
{
public:
    CombatPathingGoalPolicyExitWater_8bc7f0()
        : unk00(nullptr)
        , unk08(g_zeroPoint331c458_8bc7f0)
    {
    }

    void*           unk00;  // 00
    NiPoint3_8bc7f0 unk08;  // 08
};
static_assert(sizeof(CombatPathingGoalPolicyExitWater_8bc7f0) == 0x18, "CombatPathingGoalPolicyExitWater_8bc7f0 size");

class CombatPathingSearchPolicy_8bc7f0
{
};

class CombatPathingSearchPolicyStandard_8bc7f0 : public CombatPathingSearchPolicy_8bc7f0
{
public:
    CombatPathingSearchPolicyStandard_8bc7f0()
        : unk00(nullptr)
        , unk08(false)
        , unk09(false)
        , unk0B(false)
    {
    }

    void* unk00;  // 00
    bool  unk08;  // 08
    bool  unk09;  // 09
    bool  unk0A;  // 0A
    bool  unk0B;  // 0B
};
static_assert(sizeof(CombatPathingSearchPolicyStandard_8bc7f0) == 0x10, "CombatPathingSearchPolicyStandard_8bc7f0 size");

template <class T>
class CombatPathRequest_8bc7f0
{
public:
    SmartPtr_8bc7f0<T> pathingRequest;  // 00
};

class CombatPathRequestGeneric_8bc7f0 : public CombatPathRequest_8bc7f0<CombatPathingRequest_8bc7f0>
{
public:
    CombatPathRequestGeneric_8bc7f0(
        const CombatPathingGoalPolicyExitWater_8bc7f0&   a_goal,
        const CombatPathingSearchPolicyStandard_8bc7f0& a_search)
        : CombatPathRequest_8bc7f0<CombatPathingRequest_8bc7f0>()
        , goalPolicy(a_goal)
        , searchPolicy(a_search)
    {
    }

    CombatPathingGoalPolicyExitWater_8bc7f0  goalPolicy;    // 08
    CombatPathingSearchPolicyStandard_8bc7f0 searchPolicy;  // 20
};
static_assert(sizeof(CombatPathRequestGeneric_8bc7f0) == 0x30, "CombatPathRequestGeneric_8bc7f0 size");

class CombatPathDestination_8bc7f0
{
};

class CombatPathDestinationNone_8bc7f0 : public CombatPathDestination_8bc7f0
{
};

class CombatPathT_8bc7f0
    : public CombatPath_8bc7f0
    , public CombatPathRequestGeneric_8bc7f0
    , public CombatPathDestinationNone_8bc7f0
{
public:
    CombatPathT_8bc7f0(Actor* a_actor, const CombatPathRequestGeneric_8bc7f0& a_request)
        : CombatPath_8bc7f0(a_actor)
        , CombatPathRequestGeneric_8bc7f0(a_request)
    {
    }
};
static_assert(sizeof(CombatPathT_8bc7f0) == 0x70, "CombatPathT_8bc7f0 size");

void Function8bc7f0(NiPointer<CombatPath_8bc7f0>* a_path);  // compared: 0x8bc7f0
