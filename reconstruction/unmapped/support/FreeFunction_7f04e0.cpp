// Source exposure: mixed (the pinned image listing with community, symbol, sibling and CrashLogger names via project headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x7f04e0 EstimateDamage
// CI hash: 0x7f04e0 ?EstimateDamage@@YAMPEAVVATSCommand@@@Z
// Adapted bodies: none.
#include "FreeFunction_7f04e0.h"

// Calculates damage for the command using the player's current weapon.
float EstimateDamage(VATSCommand* command)
{
    if (!command) {
        return 0.0f;
    }
    AttackPreview hit;
    constexpr unsigned kTypeFlag = 0x1000;
    constexpr unsigned kCommandFlag = 0x2000;
    if (command->type != 4) {
        hit.flags |= kTypeFlag;
    }
    hit.flags |= kCommandFlag;
    if (command->target.handle) {
        ReferencePointer6ecc80 reference(command->target);
        if (!reference) {
            goto done;
        }
        hit.VATSCommand = command;
        PreviewPlayer* player = g_previewPlayer;
        Actor* victim = reference->formType == Form6ecc80::kActorCharacter
            ? static_cast<Actor*>(reference.get()) : nullptr;
        hit.Populate(player, victim, player->process->CurrentWeapon(false), false);
    }
done:
    return hit.totalDamage;
}
