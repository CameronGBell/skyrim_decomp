// Source exposure: mixed (CrashLogger PDB names; community declarations; the pinned image listing; sibling source f4_decomp, only named by the origin check).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Actor, AIProcess, ActorValueOwner, BSFixedString, BSReadWriteLock, ExtraDataList, LockForRead, MagicTarget, RestoreActorValue, TESNPC, TESObjectARMO, TESForm, TESObjectREFR, TESRace, UnlockForRead: CRASHLOGGER_PDB(59818@2026.10.24)
// BaseExtraList, BSReadLockGuard, ExtraDataType, GetActorValue, GetBaseActorValue, GetPermanentActorValue, IsAMount, IsDisabled, IsInvulnerable, OBJ_REFR, SetBaseActorValue, _extraData, _lock, actorState1, boolFlags, currentProcess, data, extraList, formFlags, formID, kInteraction, movementController, objectReference, presence, race: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ActorBase, Function1573e0, Function6a4470, Function6a5540, Functiona010d0, IVirtualMachine, MovementController6a4470, MovementTarget6a4470, Slot00 to SlotE5, gap08, gap10, gap18, gap20, gap48, gap90, gap98, gapA8, gapC0, gapCC, gap100, gap158, gap200, lock, lockCount, magicTarget, writerThread: GUESS(low)
// PathingRequestFlyTakeOff: CRASHLOGGER_PDB(59818@2026.10.24)
// Function4f7960, Function792040, GetInterface, GetType, MovementInterface6a4470, PathingRequest6a4470, PathingRequestPtr6a4470, g_interfaceName3350988, ptr, refCount: GUESS(low)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141050000_9_o2.cpp:351 resembles Actor::IsDisabled (found by the origin check when the shared header was split out, without opening that file; whether the original draft used it is not recorded; CC0-1.0)
#pragma once

#include <intrin.h>
#include <cstddef>
#include <cstdint>

#include "ActorBase.h"
#include "../../bsscript/ActorValueOwner_6921a0.h"

class MovementController6a4470;
class MovementTarget6a4470;
class TESObjectARMO;
class TESRace;
class TESNPC;
class AIProcess;
struct BSFixedString;

class Actor : public ActorBase, public ActorValueOwner
{
public:
    // Tests whether the actor reference is marked disabled (formFlags bit 11).
    bool IsDisabled() const
    {
        return ((formFlags >> 11) & 1) != 0;
    }

    // Tests whether this actor is flagged as a mount (boolFlags bit 1).
    bool IsAMount() const
    {
        return ((boolFlags >> 1) & 1) != 0;
    }

    void RestoreActorValue(std::int32_t a_av, float a_delta);
    MovementTarget6a4470* Function6a5540();
    bool Function6a4470();

    static void Functiona010d0(BSScript::IVirtualMachine* a_vm, std::uint32_t a_stackId, Actor* a_self, Actor* a_target,
        float a_offsetX, float a_offsetY, float a_offsetZ,
        float a_angleX, float a_angleY, float a_angleZ,
        float a_catchUpRadius, float a_followRadius);

    std::uint64_t gapC0;
    std::uint32_t actorState1;
    std::uint32_t gapCC[11];
    AIProcess* currentProcess;
    std::uint64_t gap100[10];
    MovementController6a4470* movementController;
    std::uint64_t gap158[20];
    TESRace* race;
    std::uint32_t gap200;
    std::uint32_t boolFlags;
};

static_assert(offsetof(Actor, actorState1) == 0xC8, "Actor::actorState1 offset");
static_assert(offsetof(Actor, currentProcess) == 0xF8, "Actor::currentProcess offset");
static_assert(offsetof(Actor, movementController) == 0x150, "Actor::movementController offset");
static_assert(offsetof(Actor, race) == 0x1F8, "Actor::race offset");
static_assert(offsetof(Actor, boolFlags) == 0x204, "Actor::boolFlags offset");

struct BSFixedString
{
    const char* data;
};

class PathingRequest6a4470
{
public:
    virtual ~PathingRequest6a4470();
    virtual std::uint32_t GetType();

    volatile long refCount;  // volatile: atomic refcount decremented via _InterlockedExchangeAdd
};

static_assert(offsetof(PathingRequest6a4470, refCount) == 0x08, "PathingRequest6a4470::refCount offset");

class PathingRequestPtr6a4470
{
public:
    // Initializes an empty smart pointer.
    PathingRequestPtr6a4470() : ptr(nullptr) {}

    // Releases the held pathing request using atomic decrement.
    ~PathingRequestPtr6a4470()
    {
        PathingRequest6a4470* obj = ptr;
        if (obj && _InterlockedExchangeAdd(&obj->refCount, -1) == 1)  // atomic refcount decrement
        {
            delete obj;
        }
    }

    PathingRequest6a4470* ptr;
};

class MovementTarget6a4470
{
public:
    void Function792040(PathingRequestPtr6a4470* a_out);
};

class MovementInterface6a4470
{
public:
    virtual ~MovementInterface6a4470();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual std::int32_t Slot04(PathingRequestPtr6a4470* a_req);
};

class MovementController6a4470
{
public:
    virtual ~MovementController6a4470();
    virtual void Slot01();
    virtual void Slot02();
    virtual MovementInterface6a4470* GetInterface(const BSFixedString& a_name);
};

class PathingRequestFlyTakeOff
{
public:
    static std::uint32_t Function4f7960();
};

extern BSFixedString g_interfaceName3350988;
