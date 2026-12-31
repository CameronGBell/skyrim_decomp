// Source exposure: mixed (community declarations and the contributor-owned pack).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSSaveLoadManager, Main: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSSaveLoadManager::Function624de0, g_saveLoadManager3223e60, g_flag3244d00, Main::singleton, Main::unk00, Main::quitGame, a_button: GUESS(low)
// PlayerCharacter::Function7544b0: GUESS(low); through skyrim_shared/actors/PlayerCharacter_741580.h
// PlayerCharacter: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the name this unit was drafted with; declared in the included skyrim_shared/actors/PlayerCharacter_741580.h, which names its own source
#pragma once

#include "PlayerCharacter_741580.h"

#include <cstddef>
#include <cstdint>

class BGSSaveLoadManager
{
public:
    bool Function624de0();  // callee at 0x624de0
};

class Main
{
public:
    static Main* singleton;  // 0x3230530

    std::uint8_t unk00[0x11];  // 00
    bool         quitGame;     // 11
};
static_assert(offsetof(Main, quitGame) == 0x11, "Main::quitGame offset");

extern BGSSaveLoadManager* g_saveLoadManager3223e60;  // 0x3223e60
extern bool                g_flag3244d00;             // 0x3244d00
