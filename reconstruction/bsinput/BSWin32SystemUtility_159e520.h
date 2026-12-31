// Source exposure: mixed (the pinned image listing; the image's run-time type information; CrashLogger PDB names through the included headers).
// Code origin: declarations only; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// BSWin32SystemUtility: declared in BSWin32SystemUtility_159e950.h, labelled there
// SteamAppsSlot, GetSteamAppsSlot, g_steamAppsSlot, g_dlcIdFormat, FormatDlcId, GetDlcRegistry: from unmapped/support/BSWin32SystemUtility_159ea40.h, labelled there
// SteamUtils, gSteamUtilsContext: GUESS(high) STANDIN; public Steamworks names
// gUnk143699FE4: GUESS(low)
#pragma once

#include <cstdint>

#include "BSWin32SystemUtility_159e950.h"
#include "unmapped/support/BSWin32SystemUtility_159ea40.h"

extern void*         gSteamUtilsContext[];  // data at 0x20b52b0
extern std::uint32_t gUnk143699FE4;         // data at 0x3699fe4, the length of the ticket that starts at gUnk143699EE0

// Fetches the Steam utility interface.
inline ISteamUtils* SteamUtils()
{
    return *static_cast<ISteamUtils**>(SteamInternal_ContextInit(gSteamUtilsContext));
}
