// Source exposure: mixed (the pinned image listing, community declarations).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Function6fd050: GUESS(low)
// unk00 through unkF0: GUESS(low)
// AIProcess: forward-declared in skyrim_shared/actors/Actor_6d32c0.h. That header credits the name.
// Function691a10: GUESS(low); through skyrim_shared/actors/PlayerCharacter_741580.h
// PlayerCharacter: GUESS(low); the name this unit was drafted with; declared in the included skyrim_shared/actors/PlayerCharacter_741580.h, which names its own source
// currentProcess: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through skyrim_shared/actors/Actor_6d32c0.h
#pragma once

#include "PlayerCharacter_741580.h"

#include <cstdint>

void* Function6fd050(void* a_target, PlayerCharacter* a_owner, std::int32_t a_flags);
