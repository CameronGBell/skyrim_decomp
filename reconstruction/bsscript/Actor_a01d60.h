// Source exposure: mixed (CrashLogger PDB names; community declarations; the pinned image listing; sibling source f4_decomp, only named by the origin check).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Actor, AIProcess, ActorValueOwner, BSFixedString, BSReadWriteLock, ExtraDataList, LockForRead, MagicTarget, RestoreActorValue, TESNPC, TESObjectARMO, TESForm, TESObjectREFR, TESRace, UnlockForRead: CRASHLOGGER_PDB(59818@2026.10.24)
// BaseExtraList, BSReadLockGuard, ExtraDataType, GetActorValue, GetBaseActorValue, GetPermanentActorValue, IsAMount, IsDisabled, IsInvulnerable, OBJ_REFR, SetBaseActorValue, _extraData, _lock, actorState1, boolFlags, currentProcess, data, extraList, formFlags, formID, kInteraction, movementController, objectReference, presence, race: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ActorBase, Function1573e0, Functiona010d0, Functiona01d60, IVirtualMachine, MovementController6a4470, Slot00 to SlotE5, gap08, gap10, gap18, gap20, gap48, gap90, gap98, gapA8, gapC0, gapCC, gap100, gap158, gap200, lock, lockCount, magicTarget, writerThread: GUESS(low)
// ActorValueInfo, ActorValueList, actorValues, flags, ActorValueList::unk00: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Function443320, Functiona0e650, IsInvertedFlag, IsNoDamage, g_actorValueList, gap00, gap04, kActorValueNotFound, kText19952c0, kText19952d0: GUESS(low)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141050000_9_o2.cpp:351 resembles Actor::IsDisabled (found by the origin check when the shared header was split out, without opening that file; whether the original draft used it is not recorded; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../skyrim_shared/actors/ActorBase.h"
#include "ActorValueOwner_6921a0.h"

class MovementController6a4470;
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

    static void Functiona010d0(BSScript::IVirtualMachine* a_vm, std::uint32_t a_stackId, Actor* a_self, Actor* a_target,
        float a_offsetX, float a_offsetY, float a_offsetZ,
        float a_angleX, float a_angleY, float a_angleZ,
        float a_catchUpRadius, float a_followRadius);
    static void Functiona01d60(BSScript::IVirtualMachine* a_vm, std::uint32_t a_stackId, Actor* a_self, const BSFixedString& a_name, float a_amount);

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

struct ActorValueInfo
{
    // Tests whether this actor value is inverted (bit 9).
    bool IsInvertedFlag() const
    {
        return ((flags >> 9) & 1) != 0;
    }

    // Tests whether this actor value cannot be modified via script (bit 14).
    bool IsNoDamage() const
    {
        return ((flags >> 14) & 1) != 0;
    }

    std::uint64_t gap00[12];
    std::uint32_t flags;
};

static_assert(offsetof(ActorValueInfo, flags) == 0x60, "ActorValueInfo::flags offset");

struct ActorValueList
{
    std::uint32_t unk00;
    std::uint32_t gap04;
    ActorValueInfo* actorValues[164];
};

static_assert(offsetof(ActorValueList, actorValues) == 0x08, "ActorValueList::actorValues offset");

extern ActorValueList* g_actorValueList;
extern const char kText19952c0[];
extern const char kText19952d0[];

constexpr std::int32_t kActorValueNotFound = 0xA4;

std::int32_t Function443320(const char* a_name);
void Functiona0e650(const char* a_name, const char* a_text, BSScript::IVirtualMachine* a_vm, std::uint32_t a_stackId);
