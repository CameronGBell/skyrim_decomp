// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x743c10 PlayerCharacter::sub_14069CFE0
// Adapted bodies: none.
#include "PlayerCharacter_743c10.h"

// Clear queued player equipment slot pairs and refresh both third- and first-person scene nodes when menus are open.
void PlayerCharacter::sub_14069CFE0()
{
    bool changed = false;
    for (std::size_t i = 0u; i < 10u; ++i) {
        if (slots740[i].first00 != nullptr) {
            ClearSlotEntry(slots740[i].first00, false);
            changed = true;
            slots740[i].first00 = nullptr;
        }
        if (slots740[i].second08 != nullptr) {
            ClearSlotEntry(slots740[i].second08, true);
            changed = true;
            slots740[i].second08 = nullptr;
        }
    }

    if (!changed) {
        return;
    }

    if (!g_playerMenuManager->IsMenuOpen(&g_playerMenuStrings->menuName88) &&
        !g_playerMenuManager->IsMenuOpen(&g_playerMenuStrings->menuName158)) {
        return;
    }

    PlayerSceneNode* node = GetSceneNode(false);
    for (int i = 0; i < 2; ++i) {
        if (node != nullptr) {
            node->UpdateGeometry178();
            PlayerUpdateData updateData;
            updateData.unk00 = 0u;
            updateData.flags04 = 0x2000u;
            node->UpdateNode(&updateData);
            g_playerShadowSceneNode->UpdateShadow(node, false);
        }
        node = GetSceneNode(true);
    }
}
