// Source exposure: mixed (the pinned image listing; community declarations; through the included header: sibling sources, permitted sibling game code, a sibling symbol map, CrashLogger PDB names, run-time type information).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESNPC_3bf5e0: STANDIN GUESS(low); the class TESNPC of the included header with one more function
// GetShownHeadPart, a_type: GUESS(low)
// TESNPC, TESRace, BGSHeadPart, PlayerCharacter, g_player3230778: from skyrim_shared/actors/TESActorBase_3c2940.h and the headers it includes, labelled there
// Adapted bodies: none
#pragma once

#include "skyrim_shared/actors/TESActorBase_3c2940.h"

// Partial view that adds one function.
class TESNPC_3bf5e0 : public TESNPC
{
public:
    // The head part of one type: that of the race when the race of an actor other than the player was changed, else the actor base's own.
    BGSHeadPart* GetShownHeadPart(BGSHeadPart::HeadPartType a_type);  // compared: 0x3bf5e0
};
