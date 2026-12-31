// Source exposure: mixed (the executable's run-time type information; community declarations; CrashLogger PDB names; the public Fallout 4 sibling decompilation through the included headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141030000_1_f2.cpp:41 resembles ActorHandle::operator= (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141240000_c_o2.cpp:343 resembles GetActorHandle (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// CombatApproachTargetSpeedController, CombatPathSpeedController, CombatObject: EXE_RTTI; the class table of the image has the compared function in slot 04
// CombatApproachTargetSpeedController::LoadGame, a_buf: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the name CombatObject declares for this slot
// BSHandleRefObject, TESObjectREFR, Actor, ActorHandle: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// BSHandleRefObject::kRefCountMask: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSHandleRefObject::refCount, ActorHandle::handle: GUESS(low)
// targetHandle, unk14, unk18, unk1C, unk20, timer, unk2C, formID, a_handle, a_actor, a_rhs: GUESS(low)
// LookupFormByID, CreateRefHandle17e4b0, GetActorHandle, LoadActorHandle, g_invalidHandle219e55c: GUESS(low); named as in merged units
// CombatObject, AITimer: from CombatObject_80a0b0.h; BGSLoadGameBuffer: from skyrim_shared/saveload/BGSLoadGameBuffer_532c50.h; labelled there
// TESForm: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); this class and the types declared with it are labelled in the included skyrim_shared/forms/TESForm.h
#pragma once

#include <cstddef>
#include <cstdint>

#include "CombatObject_80a0b0.h"
#include "skyrim_shared/saveload/BGSLoadGameBuffer_532c50.h"
#include "../../../skyrim_shared/forms/TESForm.h"

// The part of a reference that counts its holders. The low bits of the word are the count, the others belong to the handle.
class BSHandleRefObject
{
public:
    static constexpr std::uint32_t kRefCountMask = 0x3FF;

    virtual ~BSHandleRefObject();  // 00

    std::uint32_t refCount;  // 08
};
static_assert(sizeof(BSHandleRefObject) == 0x10, "BSHandleRefObject size");

class TESObjectREFR : public TESForm, public BSHandleRefObject
{
};
static_assert(sizeof(TESObjectREFR) == 0x30, "size of the declared part of TESObjectREFR");

class Actor : public TESObjectREFR
{
};

extern const std::uint32_t g_invalidHandle219e55c;  // data at 0x219e55c

// The number an actor is known by.
class ActorHandle
{
public:
    // Names nothing.
    ActorHandle() : handle(g_invalidHandle219e55c) {}
    ActorHandle(const ActorHandle& a_rhs) : handle(a_rhs.handle) {}

    // Written out: CommonLibSSE-NG's handle declares its assignment too.
    ActorHandle& operator=(const ActorHandle& a_rhs)
    {
        handle = a_rhs.handle;
        return *this;
    }

    std::uint32_t handle;  // 00
};

TESForm*    LookupFormByID(std::uint32_t a_formID);  // callee at 0x1e5860
ActorHandle CreateRefHandle17e4b0(Actor* a_actor);    // callee at 0x17e4b0

// The handle of an actor, or the invalid one for an actor nothing counts yet.
inline ActorHandle GetActorHandle(Actor* a_actor)
{
    if (a_actor && (a_actor->refCount & BSHandleRefObject::kRefCountMask) == 0) {
        return ActorHandle();
    }
    return CreateRefHandle17e4b0(a_actor);
}

// Reads the handle of an actor, which is saved by its form number.
inline void LoadActorHandle(BGSLoadGameBuffer* a_buf, ActorHandle& a_handle)
{
    std::uint32_t formID = 0;
    a_buf->LoadFormID(formID);
    a_handle = GetActorHandle(dynamic_cast<Actor*>(LookupFormByID(formID)));
}

// Sets how fast an actor in combat follows its path.
class CombatPathSpeedController : public CombatObject
{
};

// Sets the speed for walking up to a target.
class CombatApproachTargetSpeedController : public CombatPathSpeedController
{
public:
    void LoadGame(BGSLoadGameBuffer* a_buf) override;  // 04, compared: 0x8ee510

    ActorHandle   targetHandle;  // 10
    std::uint32_t unk14;         // 14
    std::uint32_t unk18;         // 18
    std::uint32_t unk1C;         // 1C
    std::uint32_t unk20;         // 20
    AITimer       timer;         // 24
    std::uint32_t unk2C;         // 2C
};
static_assert(offsetof(CombatApproachTargetSpeedController, targetHandle) == 0x10, "targetHandle offset");
static_assert(offsetof(CombatApproachTargetSpeedController, timer) == 0x24, "timer offset");
static_assert(sizeof(CombatApproachTargetSpeedController) == 0x30, "CombatApproachTargetSpeedController size");
