// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing, RTTI).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// papyrus::ObjectReference, papyrus::ObjectReference::SetActorCause: CRASHLOGGER_PDB(59818@2026.10.24)
// ActorCause::actorHandle, a_actor: GUESS(low)
// ActorCause, ActorCause::origin, ActorCause::actorCauseID, ActorCause::refCount: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; the function at 0x441cb0 is taken to be the constructor, because it fills a new object from the actor's handle and position
// a_size, a_vm, a_stackId, a_self: GUESS(low)
// TESObjectREFR: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI; through skyrim_shared/refs/TESObjectREFR_2e6f30.h
// TESObjectREFR::SetActorCause: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through skyrim_shared/refs/TESObjectREFR_2e6f30.h
// Actor: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; the name this unit was drafted with; declared in the included skyrim_shared/forms/TESForm.h
// MemoryManager: from bscore/MemoryManager.h, labelled there
#pragma once

#include "../../skyrim_shared/refs/TESObjectREFR_2e6f30.h"

#include <cstddef>
#include <cstdint>

#include "bscore/MemoryManager.h"

class Actor;

// Who caused something, and where that actor was at the time.
class ActorCause
{
public:
    explicit ActorCause(Actor* a_actor);  // callee at 0x441cb0

    // Allocates from the game's memory manager.
    static void* operator new(std::size_t a_size)
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    std::uint32_t actorHandle;   // 00
    float         origin[3];     // 04
    std::uint32_t actorCauseID;  // 10
    std::int32_t  refCount;      // 14
};
static_assert(sizeof(ActorCause) == 0x18, "ActorCause size");

namespace papyrus
{
    // The natives of the ObjectReference script.
    class ObjectReference
    {
    public:
        static void SetActorCause(void* a_vm, std::uint32_t a_stackId, TESObjectREFR* a_self, Actor* a_actor);
    };
}
