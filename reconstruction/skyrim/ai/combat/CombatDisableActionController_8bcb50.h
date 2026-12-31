// Source exposure: mixed (the executable's run-time type information; community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CombatDisableActionController, CombatObject, NiRefObject: EXE_RTTI
// CombatDisableActionController::CombatDisableActionController: CRASHLOGGER_PDB(59818@2026.10.24)
// NiRefObject::DeleteThis, NiRefObject::refCount: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Actor, ActorHandle, ActorHandle::handle: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiRefObject::ms_objectCount: GUESS(low); the counter the base constructor raises
// Actor::unk00, Actor::flags204, CreateHandle687400, CombatDisableActionController::actorHandle, CombatDisableActionController::unk14, kDisableActionFlags, a_actor, a_object, a_out: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

class Actor
{
public:
    std::uint8_t  unk00[0x204];  // 000
    std::uint32_t flags204;      // 204
};
static_assert(offsetof(Actor, flags204) == 0x204, "Actor::flags204 offset");

// guess: the two flags that keep an actor from acting
constexpr std::uint32_t kDisableActionFlags = 3u << 20;

// Writes the handle of a_object to a_out, making one when there is none yet, and returns a_out.
std::uint32_t* CreateHandle687400(Actor* a_object, std::uint32_t* a_out);  // compared callee: 0x687400

struct ActorHandle
{
    explicit ActorHandle(Actor* a_actor) { CreateHandle687400(a_actor, &handle); }

    std::uint32_t handle;  // 00
};
static_assert(sizeof(ActorHandle) == 0x4, "ActorHandle size");

class NiRefObject
{
public:
    NiRefObject() : refCount(0)
    {
        // the total is shared across threads
        _InterlockedIncrement(&ms_objectCount);
    }
    virtual ~NiRefObject();     // 00
    virtual void DeleteThis();  // 01

    static long ms_objectCount;  // rva: 0x331c620

    std::uint32_t refCount;  // 08
};
static_assert(sizeof(NiRefObject) == 0x10, "NiRefObject size");

class CombatObject : public NiRefObject
{
public:
    ~CombatObject() override;  // unwind callee at 0x854f30
};

class CombatDisableActionController : public CombatObject
{
public:
    explicit CombatDisableActionController(Actor* a_actor);  // compared: 0x8bcb50
    ~CombatDisableActionController() override;

    ActorHandle   actorHandle;  // 10
    std::uint32_t unk14;        // 14
};
static_assert(offsetof(CombatDisableActionController, actorHandle) == 0x10, "CombatDisableActionController::actorHandle offset");
