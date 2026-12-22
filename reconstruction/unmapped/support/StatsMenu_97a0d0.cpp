// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x97a0d0 StatsMenu::sub_1408C2990
// CI hash: 0x97a0d0 ?sub_1408C2990@StatsMenu@@QEAAXXZ
// Adapted bodies: none.
#include "StatsMenu_97a0d0.h"

// Send the empty-state flag and current count to the menu callback.
void StatsMenu::sub_1408C2990()
{
    StatsMenuArguments arguments;
    arguments.StatsMenuAppend(StatsMenuValue(StatsMenuGetCount(this) == 0));
    arguments.StatsMenuAppend(StatsMenuValue(static_cast<double>(StatsMenuGetCount(this))));
    StatsMenuDispatch(movie, g_StatsMenuCallback, arguments);
}
