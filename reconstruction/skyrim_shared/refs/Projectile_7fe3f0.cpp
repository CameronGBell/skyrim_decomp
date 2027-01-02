// Source exposure: mixed (sibling sources; community headers; CrashLogger PDB names; the pinned image listing; the executable's run-time type information; through the included headers, sibling symbol map).
// Code origin: adapted from the cited sibling body, corrected to the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x7fe3f0 Projectile::ApplyGravity
// Adapted bodies: Projectile::ApplyGravity and NiACos, from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140fd0000_0_f2.cpp:394 (CC0-1.0)
// kGravity: GUESS(low)
#include "Projectile_7fe3f0.h"

// How much speed a fall gains, in game units per second, in each second.
constexpr float kGravity = 686.37866f;

// Lets gravity pull on the projectile for a moment and tips it forward with its new course; says whether gravity acts on it.
bool Projectile::ApplyGravity(const NiPoint3& arMovementVector, float afTimeDelta)
{
    const float fGravity = GetGravity();
    if (fGravity != 0.0f) {
        const float fDrop = afTimeDelta * kGravity * fGravity;
        const float fX = arMovementVector.x;
        const float fY = arMovementVector.y;
        const float fZ = arMovementVector.z;
        linearVelocity.z -= fDrop;
        const float fOldLength = sqrt(fX * fX + fY * fY + fZ * fZ);
        const float fNewZ = fZ - fDrop;
        const float fNewLength = sqrt(fX * fX + fY * fY + fNewZ * fNewZ);
        const float fCos = (fDrop * fDrop - fOldLength * fOldLength - fNewLength * fNewLength) / (-2.0f * fOldLength * fNewLength);
        const float fAngle = NiACos(fCos) + data.angle.x;
        if (fAngle < g_angleMin192afdc) {
            SetRotationX(g_angleMin192afdc);
        } else if (fAngle > g_angleMax192afd0) {
            SetRotationX(g_angleMax192afd0);
        } else {
            SetRotationX(fAngle);
        }
        return true;
    }
    return false;
}
