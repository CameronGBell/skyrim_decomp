// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x7fa510 Projectile::PostLoad3D
// Adapted bodies: none
#include "Projectile_7fa510.h"

// Copies the base explosion if permanent, then syncs the 3D root transform from position and angle.
void Projectile::PostLoad3D(NiAVObject7fa510* a_root)
{
    if (IsPermanent()) {
        explosion = baseObject->explosion;
    }

    NiAVObject7fa510* root = a_root ? a_root : Get3D2();
    if (root) {
        root->translate.x = position.x;
        root->translate.y = position.y;
        root->translate.z = position.z;
        NiMatrix37fa510 rot;
        rot.SetEulerAngles7fa510(angle.z, angle.x, angle.y);
        root->rotate = rot;
    }
}
