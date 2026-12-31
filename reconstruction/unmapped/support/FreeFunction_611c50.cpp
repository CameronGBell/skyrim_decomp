// Source exposure: mixed (the pinned image listing; public Steamworks names, community declarations, run-time type information, CrashLogger PDB names, sibling sources, and merged project types through the included headers).
// Code origin: original reconstruction from the pinned image listing; Steam context, BSString, and ShellExecuteA reused from the included headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: BSString::Set, ClampLength, and FreeMemory from bscore/BSStringT_10d710.h, which this function calls via BSString::Format and BSString::~BSString; the bodies stand in bscore/BSString_60b4f0.h
// 0x611c50 Function611c50
// CI hash: 0x611c50 ?Function611c50@@YAIPEAUStoreHandler_611c50@@V?$function@$$A6A_NHH@Z@std@@@Z
#include "FreeFunction_611c50.h"

namespace
{
    constexpr int kShowNormal = 1;  // ShellExecuteA: show window normally (SW_SHOWNORMAL)
}

// Opens the Steam store page via the overlay or ShellExecuteA, stores a_callback in a_self, and returns 0.
std::uint32_t Function611c50(StoreHandler_611c50* a_self, std::function<bool(int, int)> a_callback)
{
    if (*static_cast<SteamFriends_611c50**>(SteamInternal_ContextInit(g_steamFriendsContext_611c50)) != nullptr &&
        *static_cast<SteamUtils_611c50**>(SteamInternal_ContextInit(g_steamUtilsContext_611c50)) != nullptr) {
        if ((*static_cast<SteamUtils_611c50**>(SteamInternal_ContextInit(g_steamUtilsContext_611c50)))->IsOverlayEnabled()) {
            (*static_cast<SteamFriends_611c50**>(SteamInternal_ContextInit(g_steamFriendsContext_611c50)))
                ->ActivateGameOverlayToStore(GetStoreAppId_1274f30(), 0);
        } else {
            BSString url;
            url.Format(g_steamStoreFormat_611c50, GetStoreAppName_1274ef0());
            ShellExecuteA(nullptr, g_openVerb1906c64, url.c_str(), nullptr, nullptr, kShowNormal);
        }
    }
    a_self->callback = a_callback;
    return 0;
}
