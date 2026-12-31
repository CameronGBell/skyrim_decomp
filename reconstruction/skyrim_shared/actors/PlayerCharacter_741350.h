// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing; skyrim_shared/actors/Actor_73c5c0.h).
// Code origin: declarations; one declaration of the player for the units of this package that use it.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// PlayerCharacter: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// PlayerCharacter::Function741350, g_player3230778: GUESS(low)
// Actor: from skyrim_shared/actors/Actor_73c5c0.h, labelled there
#pragma once

#include "Actor_73c5c0.h"

// The player. Partial view: of its own members only one test is declared.
class PlayerCharacter : public Actor
{
public:
    bool Function741350() const;  // callee at 0x741350
};

extern PlayerCharacter* g_player3230778;  // data at 0x3230778
