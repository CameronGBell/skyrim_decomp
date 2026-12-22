// Source exposure: mixed (the pinned image listing and its RTTI; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// 0x677920 Actor::Update3DPosition_1405D4660
// Adapted bodies: none
#include "Actor_677920.h"

// Updates the character controller's scaled Havok position if present, then calls the base 3D position update.
void Actor::Update3DPosition_1405D4660(bool a_warp)
{
    if (currentProcess) {
        CharacterController677920* controller = currentProcess->Function722110();
        if (controller) {
            constexpr float kPositionScale = 0.0142875f;
            HavokVec4       scaled;
            scaled.x = posX * kPositionScale;
            scaled.y = posY * kPositionScale;
            scaled.z = posZ * kPositionScale;
            scaled.w = 0.0f;
            controller->SetPosition(scaled, true, false);
        }
    }
    Function2dfd50(a_warp);
}
