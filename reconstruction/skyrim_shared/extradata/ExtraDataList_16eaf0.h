// Source exposure: mixed (community headers; the pinned image listing; sibling source, through the shared list header; sibling symbol-file names through the included headers; CrashLogger PDB names through the included headers).
// Code origin: original declarations from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ExtraDataType, kPlayerCrimeList, kRunOncePacks, ExtraDataList, GetByType, _lock: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Actor, TESObjectREFR, currentProcess, Crime: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// ActorProcess, ActorProcess::SetCrimeToReactTo, SetCrimeToReactTo, GetCrimeToReactTo, CreateRefHandle17e4b0, ActorNumber, RemoveId, RemoveExtra17fa30, Function16eaf0, Function1652a0, a_day, a_actor, a_outHandle, a_extra, a_crime, a_id, unk30: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "ExtraPlayerCrimeList_181b90.h"
#include "../../bscore/BSReadWriteLock.h"
#include "../../skyrim/ai/BSPointerHandleManagerInterface.h"
#include "../forms/TESForm_3f2180.h"

// Only the kinds used by the units that include this header.
enum ExtraDataType : std::uint32_t
{
    kRunOncePacks = 0x1B,
    kPlayerCrimeList = 0x34,
};

// Partial view: a placed object is a form that handles can name.
class TESObjectREFR : public TESForm, public BSHandleRefObject
{
};

class Actor;

// Partial view of an actor's process.
class ActorProcess
{
public:
    Crime* GetCrimeToReactTo() const;        // callee at 0x701340
    void   SetCrimeToReactTo(Crime* a_crime);  // callee at 0x701320
};

// Partial view of an actor.
class Actor : public TESObjectREFR
{
public:
    std::uint8_t  unk30[0xC8];     // 30
    ActorProcess* currentProcess;  // F8
};
static_assert(offsetof(Actor, currentProcess) == 0xF8, "Actor::currentProcess offset");

// Partial view of a crime.
class Crime
{
public:
    // Forgets the actor that a_id names.
    void RemoveId(const std::uint32_t& a_id);  // callee at 0x7b72f0
};

void CreateRefHandle17e4b0(std::uint32_t* a_outHandle, Actor* a_actor);  // callee at 0x17e4b0

// The number that names an actor; an actor that nothing holds cannot be named.
struct ActorNumber
{
    explicit ActorNumber(Actor* a_actor)
    {
        if ((a_actor->refCount & BSHandleRefObject::kRefCountMask) == 0) {
            number = g_nullHandle219e55c;
        } else {
            CreateRefHandle17e4b0(&number, a_actor);
        }
    }

    std::uint32_t number;  // 00
};

// Partial view: only the lock and the calls made by the units that include this header.
class ExtraDataList
{
public:
    // Takes a_actor out of every crime in the player's list, then drops the list.
    void Function16eaf0(Actor* a_actor);  // compared: 0x16eaf0
    // Forgets the packages that ran on another day than a_day, and those whose start hour and duration add up to too much.
    void Function1652a0(std::uint8_t a_day);  // compared: 0x1652a0

private:
    // The record of a kind, or null.
    BSExtraData* GetByType(ExtraDataType a_type) const;  // callee at 0x17e840
    void         RemoveExtra17fa30(BSExtraData* a_extra, bool a_delete);  // callee at 0x17fa30

    std::uint8_t    unk00[0x18];  // 00
    BSReadWriteLock _lock;        // 18
};
