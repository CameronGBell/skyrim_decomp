// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x778e20 PlayerCharacter::Unk_A0
// Adapted bodies: none
#include "PlayerCharacter_778e20.h"

namespace
{
    constexpr float kDegToRad = 0.017453292519943295f;
}

// Computes aiming angles and origin position for the player in first- or third-person camera state.
bool PlayerCharacter::Unk_A0(NiAVObject* node, float& angleX, float& angleZ, NiPoint3& pos)
{
    if (g_playerCamera31a5478->currentState == g_playerCamera31a5478->cameraStateB8) {
        angleZ = SlotA4(false);
        TESAmmo* ammo = GetCurrentAmmo();
        float tilt = (ammo && ammo->IsNonBolt()) ? g_angleOffset207b370 : g_angleOffset207b340;
        angleX = GetRotationX() - tilt * kDegToRad;
        return Slot117(pos);
    }
    bool result = TESObjectREFR::Unk_A0(node, angleX, angleZ, pos);
    angleX -= g_angleOffset207b358 * kDegToRad;
    return result;
}
