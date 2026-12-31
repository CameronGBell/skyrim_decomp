// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations; CrashLogger PDB names, sibling sources and fo4-private bodies through the included headers).
// Code origin: drafted from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none in this file; the header names its own
// 0x9a3b70 LoadFavorites9a3b70
#include "FavoriteItemHandler_9a3b70.h"

// Reads the favourite weapons, spells and shouts from a save game.
void LoadFavorites9a3b70(BGSLoadGameBuffer* a_buffer)
{
    g_favoriteWeaponHandler_20bc698.LoadGame(a_buffer);
    g_favoriteSpellHandler_20bc6b8.LoadGame(a_buffer);
    g_favoriteShoutHandler_20bc6d8.LoadGame(a_buffer);
}
