// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// papyrus::Actor::GetKiller: CRASHLOGGER_PDB(59818@2026.10.24)
// Actor::IsDead: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); IsDead is slot 0x99 there; myKiller is at 0x100 there (before the 1.6.629 layout change), at 0x108 in the compared code
// Actor: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through bsscript/Actor_6c5220.h
// VM: GUESS(low) STANDIN; the script machine, under the short name other papyrus units here use
// a_vm, a_stackId, a_self: GUESS(low)
// ActorHandle, ActorHandlePtr: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the members the compared code uses are declared; ActorHandlePtr is the name the shared header skyrim_shared/refs/BSPointerHandleSmartPointer.h gives this smart pointer
// TESForm: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through bsscript/Actor_6c5220.h
// Actor::myKiller: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through bsscript/Actor_6c5220.h
#pragma once

#include <cstddef>
#include <cstdint>

#include "../refs/BSPointerHandleLookup.h"
#include "../../bsscript/Actor_6c5220.h"

static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class Actor;
using ActorHandle = BSPointerHandle<Actor>;
using ActorHandlePtr = BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<Actor>>;

static_assert(offsetof(Actor, myKiller) == 0x108, "Actor::myKiller offset");

class VM;

namespace papyrus
{
    class Actor
    {
    public:
        static ::Actor* GetKiller(VM* a_vm, std::uint32_t a_stackId, ::Actor* a_self);
    };
}
