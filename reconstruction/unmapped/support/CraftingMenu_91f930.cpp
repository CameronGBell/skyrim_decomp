// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (community declarations via skyrim_shared/refs/BSPointerHandleLookup.h; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x91f930 CraftingMenu::QuitMenu
// Adapted bodies: none.
#include "CraftingMenu_91f930.h"

// Closes the crafting menu and clears the player's occupied crafting furniture or sit state.
void CraftingMenu::QuitMenu()
{
    g_craftMessageQueue->AddMessage(&g_craftMenuStrings->craftingMenu, 3u, nullptr);

    CraftRefHandle handle;
    CraftActorProcess* const proc = CraftPlayer::GetSingleton()->currentProcess;
    const CraftRefPtr furniture(proc->GetFurnitureHandle(handle));

    if (furniture && GetFurnitureBenchType(furniture->GetBaseObject()) == 0) {
        CraftPlayer* const player = CraftPlayer::GetSingleton();
        CraftActorProcess* const playerProc = player->currentProcess;
        playerProc->ClearFurniture(player);
    } else if ((CraftPlayer::GetSingleton()->actorStateFlags & 0x3C000u) == 0xC000u) {
        CraftPlayer::GetSingleton()->ClearSitState();
    }
}
