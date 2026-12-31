// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x692b40 Character::Function692b40
// Adapted bodies: none
#include "Character_692b40.h"

// guess: updates a flag word from two thresholds on the range: bit 6 replaces bit 7 below the first threshold, and bit 7 replaces bit 6 when this can run and the state, second threshold or player test allows it.
// The arguments and return type follow the observed callers and uses; the community prototype records none.
std::uint32_t Character::Function692b40(Actor* a_actor, std::uint32_t a_flags, float a_value, float a_range)
{
	float first = Function41d550(a_value);
	float second = Function41d530(a_value);
	std::uint32_t state = a_actor->Function6e14f0();
	if (!(a_range >= first * first)) {
		a_flags = (a_flags & ~0x80u) | 0x40;
	} else if (Function674390()) {
		if ((state & 0x240) == 0x200 || second * second < a_range || (a_actor == gPlayerCharacter && ((a_flags >> 10) & 1))) {
			a_flags = (a_flags & ~0x40u) | 0x80;
		}
	}
	return a_flags;
}
