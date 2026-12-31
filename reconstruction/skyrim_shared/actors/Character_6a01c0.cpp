// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original, from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x6a01c0 Character::Function6a01c0
// Adapted bodies: none
#include "Character_6a01c0.h"

void Character::Function6a01c0(bool a_set, bool a_flag)
{
	if (this != gPlayerCharacter) {
		bool wasSet = (boolBits >> 26) & 1;
		if (a_set) {
			if (!wasSet) {
				gPlayerCharacter->IncreaseTeammatesCount();
			}
		} else if (wasSet) {
			gPlayerCharacter->Function757ed0();
		}
		if (a_set) {
			boolBits |= 1 << 26;
		} else {
			boolBits &= ~(1 << 26);
		}
		if (a_flag) {
			boolFlags |= 0x80;
		} else {
			boolFlags &= ~0x80;
		}
	}
}
