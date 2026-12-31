// Source exposure: mixed (community declarations through skyrim_shared/refs/HandleManager18ff80.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Function8d8da0, FormBase_8d8da0, RefBase_8d8da0, PathState_8d8da0, PathHandle_8d8da0, PathPtr_8d8da0, MovementAgent_8d8da0, MovementController_8d8da0, ControllerHolder_8d8da0, Actor_8d8da0, PathListener_8d8da0, PathManager_8d8da0, CombatPath_8d8da0, PathingService_8d8da0, g_agentKey_8d8da0, g_pathingService_8d8da0, g_combatTime_8d8da0, g_pathManager_8d8da0: GUESS(low)
// HandleManager18ff80, BSPointerHandleSmartPointer, BSPointerHandle, BSHandleRefObject: from skyrim_shared/refs/HandleManager18ff80.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "../../skyrim_shared/refs/HandleManager18ff80.h"

struct FormBase_8d8da0
{
    virtual ~FormBase_8d8da0();  // 00

    std::uint8_t unk08[0x18];  // 08
};
static_assert(sizeof(FormBase_8d8da0) == 0x20, "FormBase_8d8da0 size");

struct RefBase_8d8da0 : public FormBase_8d8da0, public BSHandleRefObject
{
    std::uint8_t unk30[0x68];  // 30
};
static_assert(sizeof(RefBase_8d8da0) == 0x98, "RefBase_8d8da0 size");

struct PathState_8d8da0
{
    bool HasLocation() const;  // callee at 0x11b7080

    std::uint8_t unk00[0x48];  // 00 (PathHandle + 0x10..0x57)
    std::uint64_t dest48;      // 48 (PathHandle + 0x58)
};

struct PathHandle_8d8da0
{
    virtual ~PathHandle_8d8da0();  // 00

    // volatile: interlocked reference count modified atomically
    volatile long    refCount;  // 08
    std::uint32_t    unk0C;     // 0C
    PathState_8d8da0 state10;   // 10
};
static_assert(offsetof(PathHandle_8d8da0, refCount) == 0x08, "PathHandle_8d8da0::refCount offset");
static_assert(offsetof(PathHandle_8d8da0, state10) == 0x10, "PathHandle_8d8da0::state10 offset");

struct PathPtr_8d8da0
{
    explicit PathPtr_8d8da0(PathHandle_8d8da0* a_ptr) :
        ptr(a_ptr)
    {
        if (ptr) {
            // atomic: reference count is shared across threads
            _InterlockedIncrement(&ptr->refCount);
        }
    }

    ~PathPtr_8d8da0()  // unwind callee at 0x461720
    {
        PathHandle_8d8da0* const held = ptr;
        if (held) {
            // atomic: reference count is shared across threads
            if (_InterlockedExchangeAdd(&held->refCount, -1) == 1) {
                delete held;
            }
        }
    }

    PathHandle_8d8da0* ptr;  // 00
};
static_assert(sizeof(PathPtr_8d8da0) == 0x08, "PathPtr_8d8da0 size");

struct MovementAgent_8d8da0
{
    virtual void         Slot00();  // 00
    virtual void         Slot01();  // 08
    virtual void         Slot02();  // 10
    virtual void         Slot03();  // 18
    virtual void         Slot04();  // 20
    virtual void         Slot05();  // 28
    virtual void         Slot06();  // 30
    virtual void         Slot07();  // 38
    virtual std::int32_t QueryPath(const PathPtr_8d8da0& a_path);  // 40
};

struct MovementController_8d8da0
{
    virtual void                  Slot00();                                  // 00
    virtual void                  Slot01();                                  // 08
    virtual void                  Slot02();                                  // 10
    virtual MovementAgent_8d8da0* GetInterface(const void* a_key);           // 18
    virtual void                  Slot04();                                  // 20
    virtual void                  Slot05();                                  // 28
    virtual void                  Slot06();                                  // 30
    virtual void                  Slot07();                                  // 38
    virtual void                  Slot08();                                  // 40
    virtual void                  Slot09();                                  // 48
    virtual void                  ClearPath(void* a_arg);                    // 50
};

struct ControllerHolder_8d8da0
{
    MovementController_8d8da0* controller;  // 00
};

struct Actor_8d8da0 : public RefBase_8d8da0
{
    ControllerHolder_8d8da0* GetMovementController();  // callee at 0x6a51b0
};

struct CombatPath_8d8da0;

struct PathListener_8d8da0
{
    virtual void Slot00();                           // 00
    virtual void Slot01();                           // 08
    virtual void Slot02();                           // 10
    virtual void Slot03();                           // 18
    virtual void Slot04();                           // 20
    virtual void OnUpdated(CombatPath_8d8da0* a_path); // 28
};

struct PathingService_8d8da0
{
    bool IsBlocked(const void* a_dest);  // callee at 0x7b5f50
};

struct PathManager_8d8da0
{
    std::uint32_t UpdatePending(CombatPath_8d8da0* a_path);  // callee at 0x8dcf80
};

struct CombatPath_8d8da0
{
    virtual void Slot00();    // 00
    virtual void Slot01();    // 08
    virtual void Slot02();    // 10
    virtual void Slot03();    // 18
    virtual void Slot04();    // 20
    virtual void Slot05();    // 28
    virtual void OnActive();  // 30

    PathHandle_8d8da0* GetPathHandle();  // callee at 0x8ede90
    void               ResetRetry();     // callee at 0x8da4d0
    void               StartPath();      // callee at 0x8d9000

    std::uint64_t                 unk08;          // 08
    BSPointerHandle<Actor_8d8da0> actorHandle;    // 10
    std::uint32_t                 state;          // 14
    std::uint32_t                 prevState;      // 18
    std::uint32_t                 unk1C;          // 1C
    float                         waitStart;      // 20
    float                         waitLimit;      // 24
    float                         retryStart;     // 28
    float                         retryLimit;     // 2C
    PathListener_8d8da0*          listener;       // 30
};
static_assert(offsetof(CombatPath_8d8da0, actorHandle) == 0x10, "CombatPath_8d8da0::actorHandle offset");
static_assert(offsetof(CombatPath_8d8da0, state) == 0x14, "CombatPath_8d8da0::state offset");
static_assert(offsetof(CombatPath_8d8da0, waitStart) == 0x20, "CombatPath_8d8da0::waitStart offset");
static_assert(offsetof(CombatPath_8d8da0, retryStart) == 0x28, "CombatPath_8d8da0::retryStart offset");
static_assert(offsetof(CombatPath_8d8da0, listener) == 0x30, "CombatPath_8d8da0::listener offset");

extern char                   g_agentKey_8d8da0;       // 0x3350988
extern PathingService_8d8da0* g_pathingService_8d8da0; // 0x3230a10
extern float                  g_combatTime_8d8da0;     // 0x324430c
extern PathManager_8d8da0*    g_pathManager_8d8da0;    // 0x3254a80

void Function8d8da0(CombatPath_8d8da0* a_self);  // compared: 0x8d8da0
