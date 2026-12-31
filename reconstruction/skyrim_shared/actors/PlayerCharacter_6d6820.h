// Source exposure: mixed (community declarations and the contributor-owned pack).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GetCastingSource, currentSpell: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through skyrim_shared/actors/ActorMagicCaster_6d6780.h
// CasterSlot, CasterSlot::index, CasterRef, CasterRef::caster: GUESS(low); class-type locals for the slot index and the current caster.
// The image ranks the index above the array cursor and below the caster, which this compiler only does when both are class-type locals.
// MagicItem: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through skyrim_shared/actors/ActorMagicCaster_6d6780.h
// ActorMagicCaster: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through skyrim_shared/actors/ActorMagicCaster_6d6780.h
// Actor::magicCasters: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through skyrim_shared/actors/Actor_6d32c0.h
// PlayerCharacter::Function6d6820: GUESS(low); through skyrim_shared/actors/PlayerCharacter_741580.h
// PlayerCharacter: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the name this unit was drafted with; declared in the included skyrim_shared/actors/PlayerCharacter_741580.h, which names its own source
// magicCasters: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through skyrim_shared/actors/Actor_6d32c0.h
#pragma once

#include "ActorMagicCaster_6d6780.h"
#include "PlayerCharacter_741580.h"

#include <cstdint>
#include <cstddef>

struct CasterSlot
{
    std::int32_t index;  // 0
};

struct CasterRef
{
    ActorMagicCaster* caster;  // 0
};
