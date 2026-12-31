// Source exposure: mixed (the pinned image listing; community declarations; address library names; CrashLogger PDB names and layouts; names from the symbol files of sibling builds; merged units).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x6c4620 Actor::RestoreStamina
// CI hash: 0x6c4620 ?RestoreStamina@Actor@@QEAAXM@Z
// Adapted bodies: none.
#include "Actor_6c4620.h"

// Regenerates stamina once its delay has run out. A sprinting actor gets none unless it rides,
// and neither does the player while the bow is zoomed in.
void Actor::RestoreStamina(float a_amount)
{
    const bool delayed = CountDownRegenDelay6c4c10(this, kStamina, a_amount);
    if (currentProcess && IsStaminaDamaged(currentProcess) && !delayed) {
        if (!DoGetMoveModeBits(this, kSprinting) || (!IsUnk1() && extraList.HasType(ExtraDataList::kInteraction))) {
            if (this != g_player31df300 || !g_playerCamera31a5478->bowZoomedIn) {
                RestoreActorValue6c48b0(this, kStamina, a_amount);
            }
        }
    }
}
