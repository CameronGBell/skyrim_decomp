// Source exposure: mixed (community declarations through skyrim_shared/refs/BSPointerHandleLookup.h; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x809290 CommandRunner809290::Run
// CI hash: 0x809290 ?Run@CommandRunner809290@@QEAAXAEBUCommand809290@@@Z
// Adapted bodies: none.
#include "CommandRunner809290.h"

// Lets the shooter attack the target of a command, after the weapon or the player's own state is ready for it.
void CommandRunner809290::Run(const Command809290& a_command)
{
    if (a_command.ready) {
        const BSPointerHandleSmartPointer<HandleManager17ebe0<Actor809290>> target(a_command.target);
        Actor809290* const actor = shooter;
        if ((actor == player || a_command.type <= Command809290::kLastSharedType) && target) {
            if (a_command.unk05) {
                if (player->Function6d45e0() != 1.0f) {
                    player->Function6d4600(1.0f);
                    player->FunctionE0();
                }
            } else {
                actor->Function866b20(actor->GetEquippedWeapon(false));
                if (shooter->GetEquippedWeapon(false)) {
                    // NOTE: original: the weapon is asked for once more and not used
                    shooter->GetEquippedWeapon(false);
                }
            }

            if (shooter == player) {
                shooter->SetPosition(g_player3230778->position);
                shooter->Function6741b0(target.get());
            }
        }
    }
}
