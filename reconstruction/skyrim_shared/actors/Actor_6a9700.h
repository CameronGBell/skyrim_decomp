// Source exposure: mixed (community declarations; CrashLogger PDB names; the run-time type information of the image; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; stand-ins follow the merged units MovementMessageDoor_12172e0.h, MovementMessageApproachingDoor_ed18a0.h, ActorProcess_6f5120.h, AIProcess_6fe0b0.h, Actor_6aee40.h, Actor_6a81d0.h and bscore/BSTSmartPointer_790310.h; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MovementMessageResult, Function6a9700, unk000, unk08, unk10, a_message, local, Discard: GUESS(low)
// MovementMessage, MovementMessageDoor, MovementMessageApproachingDoor, ActorProcess: EXE_RTTI
// ActorProcess::GetFadeState: CRASHLOGGER_PDB(59818@2026.10.24)
// Actor::currentProcess: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSIntrusiveRefCounted, IncRef, DecRef, BSTSmartPointer, iRefCount: from bscore/BSTSmartPointer_790310.h, labelled there
// CountedObject, VFunc01, VFunc02, VFunc03, VFunc04, VFunc05, VFunc06, VFunc07, VFunc08, VFunc09, VFunc0A, VFunc0B, VFunc0C, VFunc0D, GetPercent: GUESS(low) STANDIN
// AIProcess, HighProcessData, FADE_STATE: from skyrim/ai/AIProcess_6fe0b0.h, labelled there
// SetApproachingAutoTeleportDoor: from skyrim_shared/actors/Actor_6a81d0.h, labelled there
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSTSmartPointer_790310.h"
#include "../../skyrim/ai/AIProcess_6fe0b0.h"

enum class MovementMessageResult : std::uint32_t;

class CountedObject : public BSIntrusiveRefCounted
{
public:
    virtual ~CountedObject();
    virtual void VFunc01();
    virtual void VFunc02();
    virtual void VFunc03();
    virtual void VFunc04();
    virtual void VFunc05();
    virtual void VFunc06();
    virtual void VFunc07();
    virtual void VFunc08();
    virtual void VFunc09();
    virtual void VFunc0A();
    virtual void VFunc0B();
    virtual void VFunc0C();
    virtual void VFunc0D();
    virtual float GetPercent() const;
};
static_assert(offsetof(CountedObject, iRefCount) == 0x08, "CountedObject::iRefCount offset");

class MovementMessage
{
public:
    virtual ~MovementMessage();

    std::uint64_t unk08;
};

class MovementMessageDoor : public MovementMessage
{
public:
    ~MovementMessageDoor() override;

    BSTSmartPointer<CountedObject> unk10;
};
static_assert(offsetof(MovementMessageDoor, unk10) == 0x10, "MovementMessageDoor::unk10 offset");

class MovementMessageApproachingDoor : public MovementMessageDoor
{
public:
    ~MovementMessageApproachingDoor() override;
};

class ActorProcess : public AIProcess
{
public:
    HighProcessData::FADE_STATE GetFadeState() const;
    void SetApproachingAutoTeleportDoor(bool a_approaching);
};

class Actor
{
public:
    MovementMessageResult Function6a9700(const MovementMessageApproachingDoor& a_message);

    std::uint8_t unk000[0xF8];
    ActorProcess* currentProcess;
};
static_assert(offsetof(Actor, currentProcess) == 0xF8, "Actor::currentProcess offset");
