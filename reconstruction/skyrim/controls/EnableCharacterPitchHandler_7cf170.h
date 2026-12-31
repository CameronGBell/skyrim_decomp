// Source exposure: mixed (pinned image listing; CrashLogger PDB names, community declarations).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// EnableCharacterPitchHandler, executeHandler: CRASHLOGGER_PDB(59818@2026.10.24)
// unk000, unk218: GUESS(low) STANDIN
// bhkCharacterController: defined here. The name follows the forward declaration in skyrim_shared/actors/Actor_6d32c0.h.
// Actor: GUESS(low) STANDIN; the name this unit was drafted with; declared in the included skyrim_shared/actors/Actor_6d32c0.h, which names its own source
// Actor::GetCharController: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through skyrim_shared/actors/Actor_6d32c0.h
#pragma once

#include "../../skyrim_shared/actors/Actor_6d32c0.h"

#include <cstdint>

class bhkCharacterController
{
public:
    std::uint8_t unk000[0x218];
    std::uint32_t unk218;
};
static_assert(sizeof(bhkCharacterController) == 0x21C, "bhkCharacterController size");

class EnableCharacterPitchHandler
{
public:
    bool executeHandler(Actor* a_actor);
};
