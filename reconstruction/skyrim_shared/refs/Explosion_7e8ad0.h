// Source exposure: mixed (pinned image listing; CrashLogger PDB names and layout).
// Code origin: original, from the pinned image listing; names and offsets also from the CrashLogger PDB.
// SPDX-License-Identifier: CC0-1.0
// Explosion, Explosion::GetAffectedLimbArray: CRASHLOGGER_PDB(59818@2026.10.24)
// ObjectRefHandle, AffectedLimbArray, AffectedActorEntry, AffectedActorNode, CreateRefHandle, kNullHandle: STANDIN GUESS(low)
// nativeHandle, actorHandle, limbs, item, next, affectedActors, a_ref: GUESS(low)
// TESObjectREFR: CRASHLOGGER_PDB(59818@2026.10.24); the name this unit was drafted with; declared in the included skyrim_shared/refs/TESObjectREFR_2e6f30.h, which names its own source
// BSHandleRefObject::refCount: STANDIN GUESS(low); through skyrim_shared/refs/BSHandleRefObject.h
#pragma once

#include "TESObjectREFR_2e6f30.h"

#include <cstddef>
#include <cstdint>

struct ObjectRefHandle
{
    std::uint32_t nativeHandle;
};

struct AffectedLimbArray
{
    void* data;
};

struct AffectedActorEntry
{
    ObjectRefHandle actorHandle;
    std::uint32_t pad04;
    AffectedLimbArray limbs;
};

static_assert(offsetof(AffectedActorEntry, limbs) == 0x08, "AffectedActorEntry::limbs offset");

struct AffectedActorNode
{
    AffectedActorEntry* item;
    AffectedActorNode* next;
};

extern ObjectRefHandle kNullHandle;
ObjectRefHandle& CreateRefHandle(ObjectRefHandle& a_out, TESObjectREFR* a_ref);  // external

class Explosion
{
public:
    AffectedLimbArray* GetAffectedLimbArray(TESObjectREFR* a_ref);  // compared: 0x7e8ad0

    std::uint8_t pad00[0xC8];
    AffectedActorNode affectedActors;
};

static_assert(offsetof(Explosion, affectedActors) == 0xC8, "Explosion::affectedActors offset");
