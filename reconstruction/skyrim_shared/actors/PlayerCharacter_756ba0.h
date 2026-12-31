// Source exposure: mixed (the pinned image listing, community declarations).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Function756ba0: GUESS(low); through skyrim_shared/actors/PlayerCharacter_741580.h
// PlayerCharacter: GUESS(low); the name this unit was drafted with; declared in the included skyrim_shared/actors/PlayerCharacter_741580.h, which names its own source
// playerFlags: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through skyrim_shared/actors/PlayerCharacter_741580.h
// PlayerFlags::movement: GUESS(low); through skyrim_shared/actors/PlayerCharacter_741580.h
// boolBits, SetAvoidanceDisabled: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through skyrim_shared/actors/Actor_6d32c0.h
#pragma once

#include "PlayerCharacter_741580.h"

#include <cstddef>
#include <cstdint>

static_assert(offsetof(PlayerCharacter, boolBits) == 0xE8, "PlayerCharacter::boolBits offset");
static_assert(offsetof(PlayerCharacter, playerFlags.movement) == 0xBEA, "PlayerCharacter::playerFlags.movement offset");
