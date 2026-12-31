// Source exposure: mixed (community declarations and the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; class and virtual slot names adapted from CharmedBaryon/CommonLibSSE-NG@b93280e (MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESFurniture: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESFurniture::Function26f7a0, g_player, a_button: GUESS(low)
// PlayerCharacter::ServePrisonTime: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through skyrim_shared/actors/PlayerCharacter_741580.h
// PlayerCharacter: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the name this unit was drafted with; declared in the included skyrim_shared/actors/PlayerCharacter_741580.h, which names its own source
#pragma once

#include "../actors/PlayerCharacter_741580.h"

#include <cstdint>

extern PlayerCharacter* g_player;

class TESFurniture
{
public:
    static void Function26f7a0(std::uint8_t a_button);  // compared: 0x26f7a0
};
