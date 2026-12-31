// Source exposure: mixed (community declarations; the image's run-time type information; CrashLogger PDB names and sibling names through the included headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations through GiftMenu_9308d0.h; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x930290 GiftMenu::UpdatePlayerInfo
// Adapted bodies: none
#include "GiftMenu_930290.h"

// Asks the menu's script to bring the player's data up to date.
void GiftMenu::UpdatePlayerInfo()
{
    FxResponseArgs<1> args;

    // NOTE: original looks up the one of the two who is not the player, but passes nothing about them on.
    ActorPointer18ff80 other(g_gifterHandle3256688.handle == g_playerHandle3230774.handle ? g_receiverHandle325668c : g_gifterHandle3256688);
    Function117a9d0(uiMovie, g_updatePlayerInfoName196f600, args);
}
