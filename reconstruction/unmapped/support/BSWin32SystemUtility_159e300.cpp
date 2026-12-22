// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x159e300 BSWin32SystemUtility::ctor
// CI hash: 0x159e300 ??0BSWin32SystemUtility@@QEAA@XZ
// Adapted bodies: none.
#include "BSWin32SystemUtility_159e300.h"

#include <cstring>

// Register the system callbacks and clear the path and session state.
BSWin32SystemUtility::BSWin32SystemUtility()
    : overlay{ g_bsWin32UtilityOverlayTable, this, { BSWin32UtilityOverlay, 0 }, 331 },
      server{ g_bsWin32UtilityServerTable, this, { BSWin32UtilityServer, 0 }, 738 },
      client{ g_bsWin32UtilityClientTable, this, { BSWin32UtilityClient, 0 }, 714 },
      active{false}, user{nullptr}, length{0}
{
    std::memset(g_bsWin32UtilityPath, 0, sizeof(g_bsWin32UtilityPath));
    session = nullptr;
    ready = false;
}
