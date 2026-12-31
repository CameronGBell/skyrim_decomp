// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing; the sources of the included headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x7fe600 Projectile::SetLaunchVelocity7fe600
// CI hash: 0x7fe600 ?SetLaunchVelocity7fe600@Projectile@@QEAAXXZ
// Adapted bodies: none
// baseSpeed, poweredSpeed, launchSpeed, pitch, horizontal, vertical, headingSine, headingCosine, parts, owner, carried: GUESS(low)
#include "Projectile_7fe600.h"

#include <cmath>

// Sets the speed and direction at the start of the flight from the angles of the projectile. What the player shoots also takes
// along the player's own movement over the ground, except during a kill camera.
void Projectile::SetLaunchVelocity7fe600()
{
    const float    baseSpeed = data.objectReference->data.speed;
    const float    poweredSpeed = GetPowerSpeedMult() * baseSpeed;
    const float    launchSpeed = GetWeaponSpeedMult() * poweredSpeed * speedMult;
    const float    pitch = -data.angle.x;
    const float    horizontal = std::cos(pitch) * launchSpeed;
    const float    vertical = std::sin(pitch) * launchSpeed;
    const float    headingSine = std::sin(data.angle.z);
    const float    headingCosine = std::cos(data.angle.z);
    // How fast it goes along each axis before the heading turns it.
    const NiPoint3 parts(horizontal, horizontal, vertical);
    linearVelocity.x = parts.x * headingSine;
    linearVelocity.y = parts.y * headingCosine;
    linearVelocity.z = parts.z;

    const ObjectRefPtr owner(GetShooter());
    if (owner && owner.get() == g_actor31df300 && g_vats31a5720->VATSMode != VATS::kKillCam) {
        NiPoint3 carried(0.0f, 0.0f, 0.0f);
        g_player3230778->GetLinearVelocity(carried);
        linearVelocity.x += carried.x;
        linearVelocity.y += carried.y;
    }
}
