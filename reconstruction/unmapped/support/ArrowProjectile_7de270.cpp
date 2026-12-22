// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x7de270 ArrowProjectile::Handle3DLoaded
// Adapted bodies: none
#include "ArrowProjectile_7de270.h"

// Calls base 3D-loaded handling, marks the arrow's target bone if found, and sets the loaded projectile flag.
void ArrowProjectile::Handle3DLoaded()
{
    Projectile::Handle3DLoaded();
    NiAVObject* root = Get3D();
    if (root != nullptr) {
        static ArrowBoneTable s_bones;
        NiAVObject* bone = root->GetBoneFromName(&s_bones.targetBone, true);
        if (bone != nullptr) {
            bone->flagsF4 |= 1u;
        }
    }
    flags1D4 |= 0x4000000u;
}
