// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x7ea270 FlameProjectile::Func169_14073D870
// CI hash: 0x7ea270 ?Func169_14073D870@FlameProjectile@@QEAAXXZ
// Adapted bodies: none.
#include "FlameProjectile_7ea270.h"

// Update the relative rotation when a source exists and set a nonzero flame extent.
void FlameProjectile::Func169_14073D870()
{
    FlameProjectileNode* node = table->getNode(this);
    if (node) {
        if (table->getSource(this)) {
            FlameProjectileMatrix basis;
            FlameProjectileOrientation(this, basis, false);
            const FlameProjectileOptions options = { 0.0f, 0 };
            node->table->update(node, &options);

            FlameProjectileMatrix transpose;
            transpose.row[0][0] = basis.row[0][0];
            transpose.row[1][0] = basis.row[0][1];
            transpose.row[2][0] = basis.row[0][2];
            transpose.row[0][1] = basis.row[1][0];
            transpose.row[1][1] = basis.row[1][1];
            transpose.row[2][1] = basis.row[1][2];
            transpose.row[0][2] = basis.row[2][0];
            transpose.row[1][2] = basis.row[2][1];
            transpose.row[2][2] = basis.row[2][2];
            FlameProjectileMatrix result;
            // NOTE: The update assumes the projectile still has a node here.
            localRotation = *FlameProjectileProduct(table->getNode(this)->rotation, result, transpose);
        }

        extent = FlameProjectileMeasure(node) * 0.9f;
        if (extent == 0.0f) {
            extent = 0.05f;
        }
    }
}
