// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x7b3150 JumpHandler::ProcessButton
// Adapted bodies: none.
#include "JumpHandler_7b3150.h"

// Handles jump button presses by toggling or updating swim ascent when swimming, or triggering a player jump when movement checks allow.
void JumpHandler::ProcessButton(JumpButtonEvent* a_event)
{
    if (g_jumpPlayer->IsSwimming()) {
        if (g_jumpToggleSwim) {
            if (a_event->value28 != 0.0f && a_event->heldDown2C == 0.0f) {
                g_jumpPlayer->SetSwimUp(!TestJumpU8Bit(g_jumpPlayer->flagsBED, 2u));
            }
        } else {
            const bool isPressed = (a_event->value28 != 0.0f && a_event->heldDown2C == 0.0f);
            if (isPressed) {
                g_jumpPlayer->SetSwimUp(true);
            } else if (a_event->value28 == 0.0f && !(a_event->heldDown2C < 0.0f)) {
                g_jumpPlayer->SetSwimUp(false);
            }
        }
        return;
    }

    if (a_event->value28 != 0.0f && a_event->heldDown2C == 0.0f) {
        if (TestJumpU32Bit(g_jumpPlayer->GetActorData()->flags218, 10u) || g_jumpPlayer->IsOnMount()) {
            if (!g_jumpPlayer->HasSyncSprint() && !g_jumpPlayer->stateC0.DoGetMoveModeBits(0x100u)) {
                g_jumpPlayer->Jump();
            }
        }
    }
}
