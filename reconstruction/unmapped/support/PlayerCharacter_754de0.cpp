// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x754de0 PlayerCharacter::UpdateRefLight_1406AD800
// CI hash: 0x754de0 ?UpdateRefLight_1406AD800@PlayerCharacter@@QEAAXXZ
// Adapted bodies: none.
#include "PlayerCharacter_754de0.h"

// Consume fuel in each hand, remove expired lights and refresh the visible light attachment.
void PlayerCharacter::UpdateRefLight_1406AD800()
{
    for (int hand = 0; hand < 2; ++hand) {
        auto* entry = PlayerLightEquipped(process, hand == 0);
        if (!entry) {
            continue;
        }

        auto* light = entry->form;
        if (!light || light->kind != 0x1F) {
            continue;
        }

        if (static_cast<float>(light->duration) >= 0.0f && entry->extras && *entry->extras) {
            auto* instance = *entry->extras;
            float remaining = PlayerLightRemaining(instance);
            if (remaining > 0.0f) {
                remaining -= g_playerLightDelta;
                PlayerLightSetRemaining(instance, remaining);
                if (!(remaining > 0.0f)) {
                    auto* slot = hand == 0 ? PlayerLightLeftSlot() : PlayerLightRightSlot();
                    PlayerLightUnequip(g_playerLightManager, g_playerLightOwner, entry, slot, true);
                    unsigned removed;
                    dispatch->removeItem(this, &removed, light, 1, 0, nullptr, nullptr, nullptr, nullptr);
                }
            }
        }

        auto* data = PlayerLightGetData(&extra);
        if (!data || !firstPerson || !thirdPerson) {
            continue;
        }

        if (data->node == firstPerson->node && (dispatch->getView(this, true)->flags & 1)) {
            PlayerLightSetNode(data, thirdPerson->node);
        } else if (data->node == thirdPerson->node && (dispatch->getView(this, false)->flags & 1)) {
            PlayerLightSetNode(data, firstPerson->node);
        }

        PlayerLightUpdate(entry->form, data, this, -1.0f);
    }
}
