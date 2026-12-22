// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x4b7c60 BSTerrainEffect::UpdateInstanceTransforms
// Adapted bodies: none.
#include "BSTerrainEffect_4b7c60.h"

// Update each terrain instance using its relative height and the transposed source rotation.
void BSTerrainEffect::UpdateInstanceTransforms(BSTerrainList4B7C60& instances)
{
    if (!source) {
        return;
    }

    const auto& values = source->rotation.values;
    BSTerrainMatrix4B7C60 transposed;
    transposed.values[0][0] = values[0][0];
    transposed.values[1][0] = values[0][1];
    transposed.values[2][0] = values[0][2];
    transposed.values[0][1] = values[1][0];
    transposed.values[1][1] = values[1][1];
    transposed.values[2][1] = values[1][2];
    transposed.values[0][2] = values[2][0];
    transposed.values[1][2] = values[2][1];
    transposed.values[2][2] = values[2][2];
    const float baseHeight = source->position.z;
    const BSTerrainMatrix4B7C60 rotation = transposed;

    auto* entry = instances.count == 0 ? nullptr : instances.data;
    for (; entry != (instances.count == 0 ? nullptr : instances.data + instances.count); ++entry) {
        float height;
        g_terrainSampler4B7C60->sample(entry->node->position, height);
        entry->offset = height - baseHeight;
        entry->update(rotation);
    }
}
