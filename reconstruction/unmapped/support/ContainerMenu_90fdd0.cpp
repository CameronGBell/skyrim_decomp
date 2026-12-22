// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x90fdd0 ContainerMenu::~ContainerMenu
// CI hash: 0x90fdd0 ??1ContainerMenu@@UEAA@XZ
// Adapted bodies: none.
#include "ContainerMenu_90fdd0.h"

// Close the active container, account for transfers and release menu resources.
ContainerMenu::~ContainerMenu()
{
    ContainerMenuBlur(g_containerMenuBlur);
    ContainerMenuClose(g_containerMenuName);

    ContainerMenuTarget* resolved = nullptr;
    ContainerMenuLookup(&g_containerMenuHandle, &resolved);
    ContainerMenuHandle handle{ resolved };
    auto* target = handle.target;
    if (target) {
        if (ContainerMenuType(target) == 1) {
            ContainerMenuNotify(target, g_containerMenuPlayer);
        }
        if (g_containerMenuMode == 1 && count > 0) {
            void* player = g_containerMenuPlayer;
            ContainerMenuRecord(player, target, 0, 0, count, ContainerMenuOwner(target), true);
        }
    }
    g_containerMenuHandle = g_containerMenuInvalid;
}
