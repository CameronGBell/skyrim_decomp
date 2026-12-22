// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x65d510 Main::SetupPlayerBaseForm
// CI hash: 0x65d510 ?SetupPlayerBaseForm@Main@@SAXXZ
// Adapted bodies: none.

#include "Main_65d510.h"

// Assign the player base and starting position and warn if the player value is zero.
void Main::SetupPlayerBaseForm()
{
    MainContext context(0x69);
    auto* base = MainCast(MainLookup(7), 0, &g_MainFormType, &g_MainBaseType, 0);
    g_MainPlayer->slots->setBase(g_MainPlayer, base);
    auto* player = g_MainPlayer;
    MainPosition start{2048.0f, 2048.0f, 0.0f};
    player->slots->setPosition(player, start, true);
    MainApply(g_MainPlayer, g_MainDefault);
    g_MainPlayer->slots->initialize(g_MainPlayer);
    g_MainPlayer->MainGetState()->MainRefresh();

    auto& values = g_MainPlayer->values;
    if (values.slots->get(&values, 24) == 0.0f && MainGetFile(base, 0)) {
        MainWarn(g_MainWarning, MainGetFile(base, 0)->name);
    }
}
