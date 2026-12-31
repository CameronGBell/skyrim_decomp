// Source exposure: mixed (community headers; sibling decompilation code; the pinned image listing, RTTI).
// Code origin: original declarations from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ActorHandle, DialoguePackage, a_target, a_package: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ActorPtr2676c0, Function7b9430, Function7b9450, a_speaker: GUESS(low)
// closestConversation: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through skyrim_shared/actors/PlayerCharacter_741580.h
// CheckForClosestConversation: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); through skyrim_shared/actors/PlayerCharacter_741580.h
// GetDistanceBetweenSquared: GUESS(low); the name this unit was drafted with; declared in the included skyrim_shared/refs/TESObjectREFR_2e6f30.h, which names its own source
// g_player3230778: GUESS(low); through skyrim_shared/actors/PlayerCharacter_741580.h
// PlayerCharacter: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the name this unit was drafted with; declared in the included skyrim_shared/actors/PlayerCharacter_741580.h, which names its own source
// Actor: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI; through skyrim_shared/actors/Actor_6d32c0.h
#pragma once

#include "PlayerCharacter_741580.h"

#include <cfloat>
#include <cstddef>

using ActorHandle = BSPointerHandle<Actor>;
using ActorPtr2676c0 = BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<Actor>>;

// The package two actors follow while they talk to each other.
class DialoguePackage
{
public:
    ActorHandle Function7b9430() const;  // callee at 0x7b9430
    ActorHandle Function7b9450() const;  // callee at 0x7b9450
};
