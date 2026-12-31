// Source exposure: mixed (community headers; the pinned image listing, RTTI).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Character: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Character::Function692b40, Character::Function41d550, Character::Function41d530, Character::Function674390, gPlayerCharacter: STANDIN GUESS(low)
// ActorState::Function6e14f0: GUESS(low); through skyrim_shared/actors/Actor_6d32c0.h
// Actor: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI; through skyrim_shared/actors/Actor_6d32c0.h
#pragma once

#include "Actor_6d32c0.h"

#include <cstddef>
#include <cstdint>

class Character
{
public:
	std::uint32_t Function692b40(Actor* a_actor, std::uint32_t a_flags, float a_value, float a_range);
	bool Function674390();
	static float Function41d550(float a_value);
	static float Function41d530(float a_value);
};

extern Actor* gPlayerCharacter;
