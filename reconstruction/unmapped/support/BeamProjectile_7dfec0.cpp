// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x7dfec0 BeamProjectile::Process3D
// Adapted bodies: none.
#include "BeamProjectile_7dfec0.h"

// Updates the beam projectile's 3D node, stores the product of world rotation and transposed beam basis, and refreshes beam geometry.
void BeamProjectile::Process3D()
{
    BeamSceneNode* node = Get3D();
    if (node != nullptr) {
        BeamMatrix3 beamBasis;
        GetBeamTransform(&beamBasis, false);

        BeamUpdateData updateData;
        updateData.time = 0.0f;
        updateData.flags = 0u;
        node->Update(updateData);

        BeamMatrix3 transposed = beamBasis.Transpose();
        matrixB0 = Get3D()->worldRotate7C * transposed;
        UpdateBeam3D(node);
    }
}
