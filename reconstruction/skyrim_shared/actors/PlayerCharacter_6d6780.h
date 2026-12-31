// Source exposure: mixed (community headers; the pinned image listing, CrashLogger PDB names).
// Code origin: original; the listing, CommonLibSSE-NG declarations and CrashLogger PDB declarations only
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MagicItem, ActorMagicCaster: CRASHLOGGER_PDB(59818@2026.10.24); through skyrim_shared/actors/ActorMagicCaster_6d6780.h
// MagicCaster::currentSpell, MagicCaster::GetCastingSource: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through skyrim_shared/actors/ActorMagicCaster_6d6780.h
// Actor::magicCasters: CRASHLOGGER_PDB(59818@2026.10.24); the name this unit was drafted with; declared in the included skyrim_shared/actors/Actor_6d32c0.h, which names its own source
// PlayerCharacter::IsCasting: CRASHLOGGER_PDB(59818@2026.10.24); through skyrim_shared/actors/PlayerCharacter_741580.h
// PlayerCharacter: CRASHLOGGER_PDB(59818@2026.10.24); the name this unit was drafted with; declared in the included skyrim_shared/actors/PlayerCharacter_741580.h, which names its own source
#pragma once

#include "ActorMagicCaster_6d6780.h"
#include "PlayerCharacter_741580.h"

#include <cstddef>

static_assert(offsetof(PlayerCharacter, magicCasters) == 0x1a8, "PlayerCharacter::magicCasters offset");
