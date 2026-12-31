// Source exposure: mixed (community headers; the pinned image listing, CrashLogger PDB names).
// Code origin: original; the listing, CommonLibSSE-NG declarations and CrashLogger PDB declarations only
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ActorMagicCaster: CRASHLOGGER_PDB(59818@2026.10.24)
// ActorMagicCaster::InterruptCast: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Actor, Actor::magicCasters: CRASHLOGGER_PDB(59818@2026.10.24); the names this unit was drafted with; declared in the included skyrim_shared/actors/Actor_6d32c0.h, which names its own source
// Actor::InterruptCast_140631C80: CRASHLOGGER_PDB(59818@2026.10.24); through skyrim_shared/actors/Actor_6d32c0.h
#pragma once

#include "Actor_6d32c0.h"

#include <cstddef>
#include <cstdint>

class ActorMagicCaster
{
public:
    void InterruptCast(bool a_refund);
};

static_assert(offsetof(Actor, magicCasters) == 0x1a8, "Actor::magicCasters offset");
