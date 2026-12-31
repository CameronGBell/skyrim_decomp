// Source exposure: mixed (CrashLogger PDB names; community declarations; the pinned image listing; sibling source f4_decomp, only named by the origin check).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Actor, AIProcess, ActorValueOwner, BSReadWriteLock, ExtraDataList, LockForRead, MagicTarget, RestoreActorValue, TESAmmo, TESNPC, TESObjectARMO, TESForm, TESObjectREFR, TESObjectWEAP, TESRace, UnlockForRead: CRASHLOGGER_PDB(59818@2026.10.24)
// Func139, GetEquippedWeapon: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission)
// BaseExtraList, BSReadLockGuard, ExtraDataType, GetActorValue, GetBaseActorValue, GetPermanentActorValue, IsAMount, IsDisabled, IsInvulnerable, OBJ_REFR, SetBaseActorValue, _extraData, _lock, actorState1, boolFlags, currentProcess, data, extraList, formFlags, formID, kInteraction, movementController, objectReference, presence, race: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ActorBase, Function1573e0, Functiona010d0, IVirtualMachine, MovementController6a4470, Slot00 to SlotE5, gap08, gap10, gap18, gap20, gap48, gap90, gap98, gapA8, gapC0, gapCC, gap100, gap158, gap200, lock, lockCount, magicTarget, writerThread: GUESS(low)
// animationType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Function721330, Function721400, Function721640, Function721350, gap00: GUESS(low)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141050000_9_o2.cpp:351 resembles Actor::IsDisabled (found by the origin check when the shared header was split out, without opening that file; whether the original draft used it is not recorded; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

#include "ActorBase.h"
#include "../../bsscript/ActorValueOwner_6921a0.h"

class MovementController6a4470;
class TESAmmo;
class TESObjectARMO;
class TESObjectWEAP;
class TESRace;
class TESNPC;
class AIProcess;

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

    TESObjectWEAP* GetEquippedWeapon(bool a_leftHand);
    TESAmmo* Func139();
    void RestoreActorValue(std::int32_t a_av, float a_delta);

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

class TESObjectWEAP
{
public:
    std::uint8_t gap00[0x19D];
    std::uint8_t animationType;
};

static_assert(offsetof(TESObjectWEAP, animationType) == 0x19D, "TESObjectWEAP::animationType offset");

class AIProcess
{
public:
    TESAmmo* Function721330();
    TESAmmo* Function721400(void* a_inv);
    TESAmmo* Function721640(void* a_inv);
    void Function721350(TESAmmo* a_ammo);
};
