// Source exposure: mixed (the pinned image listing; public Steamworks names, community declarations, run-time type information, CrashLogger PDB names, sibling sources, and merged project types through the included headers).
// Code origin: original reconstruction from the pinned image listing; Steam context, BSString, and ShellExecuteA reused from the included headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Function611c50, SteamUtils_611c50, SteamFriends_611c50, StoreHandler_611c50, GetStoreAppName_1274ef0, GetStoreAppId_1274f30, g_steamFriendsContext_611c50, g_steamUtilsContext_611c50, g_steamStoreFormat_611c50, IsOverlayEnabled, ActivateGameOverlayToStore, kShowNormal, unk00, callback, Unk_00, Unk_01, Unk_02, Unk_03, Unk_04, Unk_05, Unk_06, Unk_07, Unk_08, Unk_09, Unk_0A, Unk_0B, Unk_0C, Unk_0D, Unk_0E, Unk_0F, Unk_10, Unk_11, Unk_12, Unk_13, Unk_14, Unk_15, Unk_16, Unk_17, Unk_18, Unk_19, Unk_1A, Unk_1B, Unk_1C, Unk_1D, Unk_1E, a_appId, a_flag, a_self, a_callback: GUESS(low) STANDIN
// SteamInternal_ContextInit, BSString, ShellExecuteA, g_openVerb1906c64: from the included headers, labelled there
#pragma once

#include "bscore/BSString_60b4f0.h"
#include "bsinput/BSWin32SystemUtility_159e950.h"
#include "skyrim_shared/saveload/BGSSaveLoadStatsMap_633440.h"

#include <cstddef>
#include <cstdint>
#include <functional>

extern void*      g_steamFriendsContext_611c50[];  // data at 0x20b4370
extern void*      g_steamUtilsContext_611c50[];    // data at 0x20b52b0
extern const char g_steamStoreFormat_611c50[];     // data at 0x1906c50

const char*   GetStoreAppName_1274ef0();  // callee at 0x1274ef0
std::uint32_t GetStoreAppId_1274f30();    // callee at 0x1274f30

// Partial Steam utility interface view up to the overlay-enabled slot.
class SteamUtils_611c50
{
public:
    virtual void Unk_00() = 0;            // 00
    virtual void Unk_01() = 0;            // 01
    virtual void Unk_02() = 0;            // 02
    virtual void Unk_03() = 0;            // 03
    virtual void Unk_04() = 0;            // 04
    virtual void Unk_05() = 0;            // 05
    virtual void Unk_06() = 0;            // 06
    virtual void Unk_07() = 0;            // 07
    virtual void Unk_08() = 0;            // 08
    virtual void Unk_09() = 0;            // 09
    virtual void Unk_0A() = 0;            // 0A
    virtual void Unk_0B() = 0;            // 0B
    virtual void Unk_0C() = 0;            // 0C
    virtual void Unk_0D() = 0;            // 0D
    virtual void Unk_0E() = 0;            // 0E
    virtual void Unk_0F() = 0;            // 0F
    virtual void Unk_10() = 0;            // 10
    virtual bool IsOverlayEnabled() = 0;  // 11
};

// Partial Steam friends interface view up to the store overlay activation slot.
class SteamFriends_611c50
{
public:
    virtual void Unk_00() = 0;  // 00
    virtual void Unk_01() = 0;  // 01
    virtual void Unk_02() = 0;  // 02
    virtual void Unk_03() = 0;  // 03
    virtual void Unk_04() = 0;  // 04
    virtual void Unk_05() = 0;  // 05
    virtual void Unk_06() = 0;  // 06
    virtual void Unk_07() = 0;  // 07
    virtual void Unk_08() = 0;  // 08
    virtual void Unk_09() = 0;  // 09
    virtual void Unk_0A() = 0;  // 0A
    virtual void Unk_0B() = 0;  // 0B
    virtual void Unk_0C() = 0;  // 0C
    virtual void Unk_0D() = 0;  // 0D
    virtual void Unk_0E() = 0;  // 0E
    virtual void Unk_0F() = 0;  // 0F
    virtual void Unk_10() = 0;  // 10
    virtual void Unk_11() = 0;  // 11
    virtual void Unk_12() = 0;  // 12
    virtual void Unk_13() = 0;  // 13
    virtual void Unk_14() = 0;  // 14
    virtual void Unk_15() = 0;  // 15
    virtual void Unk_16() = 0;  // 16
    virtual void Unk_17() = 0;  // 17
    virtual void Unk_18() = 0;  // 18
    virtual void Unk_19() = 0;  // 19
    virtual void Unk_1A() = 0;  // 1A
    virtual void Unk_1B() = 0;  // 1B
    virtual void Unk_1C() = 0;  // 1C
    virtual void Unk_1D() = 0;  // 1D
    virtual void Unk_1E() = 0;  // 1E
    virtual void ActivateGameOverlayToStore(std::uint32_t a_appId, std::int32_t a_flag) = 0;  // 1F
};

// Holds the store-open callback assigned by Function611c50.
struct StoreHandler_611c50
{
    std::uint64_t                 unk00;     // 00
    std::function<bool(int, int)> callback;  // 08
};
static_assert(offsetof(StoreHandler_611c50, callback) == 0x08, "callback offset");

// Opens the Steam store overlay or fallback URL, saves a_callback on a_self, and returns 0.
std::uint32_t Function611c50(StoreHandler_611c50* a_self, std::function<bool(int, int)> a_callback);  // compared: 0x611c50
