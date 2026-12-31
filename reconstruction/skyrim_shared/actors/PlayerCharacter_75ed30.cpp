// Source exposure: mixed (community headers; permitted sibling source; the pinned image listing and its RTTI).
// Code origin: original reconstruction from the pinned image listing, with the shared NiPoint3 assignment; names and prototypes as labelled in the unit header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x75ed30 PlayerCharacter::Unk_04
// Adapted bodies: The NiPoint3 helpers come from gamebryo/nimain/NiPoint3_2dfa60.h, which adapts them from CommonLibSSE-NG.
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_008e0000_o2.cpp:22380; former NiPoint3 assignment
#include "PlayerCharacter_75ed30.h"

// Reports the reference angle with its x rotation cleared.
void PlayerCharacter::Unk_04(NiPoint3& a_out)
{
    a_out = angle;
    a_out.x = 0.0f;
}
