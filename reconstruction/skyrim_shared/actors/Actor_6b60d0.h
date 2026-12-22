// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// IAnimationGraphManagerHolder::SetAnimationGraphManagerImpl, SetAnimationGraphManagerImpl, SaveLoadGame: CRASHLOGGER_PDB(59818@2026.10.24)
// Actor, IAnimationGraphManagerHolder, AIProcess, currentProcess, unk40: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ActorBase_6b60d0, AnimGraphManager_6b60d0, AnimGraphPtr_6b60d0, EventDispatcher_6b60d0, Functor_6b60d0, g_saveLoadGame6b60d0, GetDispatcher, RegisterFunctor, DispatchEvent, SetAnimGraphManager, ptr, flags, actor, unk00, unk08: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

class AnimGraphManager_6b60d0;

struct AnimGraphPtr_6b60d0
{
    AnimGraphManager_6b60d0* ptr;  // 00
};

struct SaveLoadGame
{
    std::uint8_t unk00[0x340];  // 000
    std::uint32_t flags;        // 340
};
static_assert(offsetof(SaveLoadGame, flags) == 0x340, "flags offset mismatch");

extern SaveLoadGame* g_saveLoadGame6b60d0;

class AIProcess
{
public:
    bool SetAnimGraphManager(AnimGraphPtr_6b60d0& a_in);
};

class Actor;

class Functor_6b60d0
{
public:
    // Constructs the functor bound to a_actor.
    explicit Functor_6b60d0(Actor* a_actor)
        : actor(a_actor)
    {
    }

    // Virtual destructor matching the runtime vtable slot.
    virtual ~Functor_6b60d0()
    {
    }

    Actor* actor;  // 08
};
static_assert(offsetof(Functor_6b60d0, actor) == 0x08, "actor offset mismatch");

class EventDispatcher_6b60d0
{
public:
    static EventDispatcher_6b60d0* GetDispatcher();
    void RegisterFunctor(AnimGraphManager_6b60d0* a_mgr, bool a_flag, Functor_6b60d0* a_functor);
};

void DispatchEvent(Actor* a_actor, const std::uint32_t* a_event, AnimGraphManager_6b60d0* a_mgr,
                   std::uint32_t a_count, Functor_6b60d0* a_functor);

class ActorBase_6b60d0
{
public:
    virtual ~ActorBase_6b60d0();

    std::uint8_t unk08[0x30];  // 08
};
static_assert(sizeof(ActorBase_6b60d0) == 0x38, "ActorBase_6b60d0 size mismatch");

class IAnimationGraphManagerHolder
{
public:
    virtual ~IAnimationGraphManagerHolder();
    virtual bool SetAnimationGraphManagerImpl(AnimGraphPtr_6b60d0& a_in);
};
static_assert(sizeof(IAnimationGraphManagerHolder) == 0x08, "IAnimationGraphManagerHolder size mismatch");

class Actor : public ActorBase_6b60d0, public IAnimationGraphManagerHolder
{
public:
    bool SetAnimationGraphManagerImpl(AnimGraphPtr_6b60d0& a_in) override;

    std::uint8_t unk40[0xb8];          // 040
    AIProcess* currentProcess;  // 0F8
};
static_assert(offsetof(Actor, currentProcess) == 0xf8, "currentProcess offset mismatch");
