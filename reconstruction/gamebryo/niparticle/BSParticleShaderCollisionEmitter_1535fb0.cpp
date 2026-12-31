// Source exposure: mixed (community declarations; image run-time type information; the pinned image listing; the sources NiNode_ee1330.h names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-reconstruction.json
// 0x1535fb0 BSParticleShaderCollisionEmitter::GeneratePositionAndDirection
// CI hash: 0x1535fb0 ?GeneratePositionAndDirection@BSParticleShaderCollisionEmitter@@UEAA_N_NAEAUNiPoint3@@1@Z
// Adapted bodies: none written here; the included header names what it adapts.
#include "BSParticleShaderCollisionEmitter_1535fb0.h"

// Picks a random collider and a random direction. A collider with children and a parent emits from a random point
// on the line to its parent, with the direction turned by its own rotation; any other emits from its origin.
// Fails when there are no colliders.
bool BSParticleShaderCollisionEmitter::GeneratePositionAndDirection(bool a_worldSpace, NiPoint3& a_position, NiPoint3& a_direction)
{
    bool generated = false;
    if (colliders.GetSize() > 0) {
        // Empty slots are skipped by drawing again.
        const NiNode* node;
        do {
            const std::uint32_t pick = rand();
            node = colliders.GetAt(pick % colliders.GetSize());
        } while (!node);

        const NiNode* parent = node->parent;
        if (node->children._size > 0 && parent) {
            const float     ratio = RandomUnit();
            const NiPoint3& start = parent->world.translate;
            const NiPoint3& end = node->world.translate;
            a_position = start * (1.0f - ratio) + end * ratio;
            a_direction = NiPoint3(RandomSymmetric(), 0.0f, RandomSymmetric());
            UnitizeVector2b6540(a_direction);
            a_direction = node->world.rotate * a_direction;
        } else {
            a_position = node->world.translate;
            a_direction = NiPoint3(RandomSymmetric(), RandomSymmetric(), RandomSymmetric());
            UnitizeVector2b6540(a_direction);
        }
        generated = true;
    }
    return generated;
}
