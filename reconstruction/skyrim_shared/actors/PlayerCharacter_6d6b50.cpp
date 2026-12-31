// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x6d6b50 PlayerCharacter::Function6d6b50
// Adapted bodies: none
#include "PlayerCharacter_6d6b50.h"

// Return whether the actor can dual-cast the equipped item when no caster slot is active.
bool PlayerCharacter::Function6d6b50()
{
    MagicItem* item = selectedSpells[0];
    if (!item) {
        return false;
    }

    std::uint8_t mask = 0;
    bool         cont = true;
    std::uint32_t i = 0;
    while (i < 4 && cont) {
        ActorMagicCaster* caster = magicCasters[i];
        if (caster) {
            const std::int32_t source = caster->GetCastingSource();
            if (caster->currentSpell) {
                mask |= static_cast<std::uint8_t>(1u << source);
            }
        }
        ++i;
        cont = mask == 0;
    }

    if (mask != 0) {
        return false;
    }
    if (item != selectedSpells[1]) {
        return false;
    }
    if (item->Unk_53() != 0) {
        return false;
    }
    if (this == g_dualCastActor) {
        float value = 0.0f;
        HandleEntryPoint(0x4B, g_playerSingleton, item, &value);
        if (value == 0.0f) {
            return false;
        }
    }
    return true;
}
