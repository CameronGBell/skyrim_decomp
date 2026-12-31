// Source exposure: mixed (community headers; CrashLogger PDB names; the executable's RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x760e00 PlayerCharacter::Unk_15
// Adapted bodies: Actor::IsTrespassing follows CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/A/Actor.cpp:935 (MIT). The handle constructor and equality test come from skyrim/ai/BSPointerHandleManagerInterface.h.
#include "PlayerCharacter_760e00.h"

// When the player is the camera target or rides, tells the camera whether the weapon is sheathed; then resets the value and lets the actor change its weapon state.
bool PlayerCharacter::Unk_15(bool drawn)
{
    if (GetHandle() == g_playerCamera31a5478->cameraTarget || IsOnMount()) {
        g_playerCamera31a5478->isWeapSheathed = !drawn;
    }
    sheathAimValue = -FLT_MAX;
    return Character::Unk_15(drawn);
}
