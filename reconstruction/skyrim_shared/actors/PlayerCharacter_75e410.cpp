// Source exposure: mixed (community declarations and the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x75e410 PlayerCharacter::CreateMovementController_1406B6690
// Adapted bodies: none
#include "PlayerCharacter_75e410.h"

void PlayerCharacter::CreateMovementController_1406B6690()
{
    Actor::CreateMovementController();
    if (QMovementControllerNPC().ptr) {
        QMovementControllerNPC().ptr->unk128.unk01();
        QMovementControllerNPC().ptr->unk0D();
        Gate75e410* gate = QMovementControllerNPC().ptr->unk03(kMovementKey75e410);
        if (gate) {
            gate->unk01(0.25f);
        }
    }
}
