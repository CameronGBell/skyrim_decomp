// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing, RTTI).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// papyrus::Game::GetPlayersLastRiddenHorse: CRASHLOGGER_PDB(59818@2026.10.24)
// papyrus::Game::GetPlayerGrabbedRef: OBSERVED; the name the image registers 0xa24df0 under for the script class the image registers it with, next to the CrashLogger-named 0xa24e70
// StaticFunctionTag: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// VM: GUESS(low) STANDIN; the script machine, under the short name other papyrus units here use
// ObjectRefLock, ActorRefLock, a_vm, a_stackId, a_tag: GUESS(low)
// ObjectRefHandle: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// PlayerCharacter::grabbedObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); at 0x8C8 there (before the 1.6.629 layout change), at 0x8D8 in the compared code; through skyrim_shared/actors/PlayerCharacter_741580.h
// Actor::QLastRiddenMount: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); slot 0x114 there; through skyrim_shared/actors/Actor_6d32c0.h
// g_player3230778: GUESS(low); through skyrim_shared/actors/PlayerCharacter_741580.h
// PlayerCharacter: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the name this unit was drafted with; declared in the included skyrim_shared/actors/PlayerCharacter_741580.h, which names its own source
// TESForm: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through skyrim_shared/forms/TESForm.h
// TESObjectREFR: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI; through skyrim_shared/refs/TESObjectREFR_2e6f30.h
// Actor: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI; through skyrim_shared/actors/Actor_6d32c0.h
#pragma once

#include "../../skyrim_shared/actors/PlayerCharacter_741580.h"

#include <cstddef>
#include <cstdint>

#include "../../skyrim_shared/refs/BSPointerHandleLock.h"

static_assert(sizeof(TESForm) == 0x20, "TESForm size");

using ObjectRefHandle = BSPointerHandle<TESObjectREFR>;
using ObjectRefLock = BSPointerHandleLock<BSPointerHandleManagerInterface<TESObjectREFR>>;

using ActorRefLock = BSPointerHandleLock<BSPointerHandleManagerInterface<Actor>>;

static_assert(offsetof(PlayerCharacter, grabbedObject) == 0x8D8, "PlayerCharacter::grabbedObject offset");

class VM;
struct StaticFunctionTag;

namespace papyrus
{
    class Game
    {
    public:
        static TESObjectREFR* GetPlayerGrabbedRef(VM* a_vm, std::uint32_t a_stackId, StaticFunctionTag* a_tag);
        static Actor*         GetPlayersLastRiddenHorse(VM* a_vm, std::uint32_t a_stackId, StaticFunctionTag* a_tag);
    };
}
