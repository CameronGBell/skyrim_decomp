// Source exposure: mixed (community declarations; image run-time type information; the pinned image listing; the sources NiNode_ee1330.h names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-reconstruction.json
// 0x15362b0 BSParticleShaderRayEmitter::GeneratePositionAndDirection
// CI hash: 0x15362b0 ?GeneratePositionAndDirection@BSParticleShaderRayEmitter@@UEAA_N_NAEAUNiPoint3@@1@Z
// Adapted bodies: none written here; the included header names what it adapts.
#include "BSParticleShaderRayEmitter_15362b0.h"

// Picks a random point along the ray and a random direction square to it. Fails when there is no object to emit from.
bool BSParticleShaderRayEmitter::GeneratePositionAndDirection(bool a_worldSpace, NiPoint3& a_position, NiPoint3& a_direction)
{
    if (const NiAVObject* object = rayObject) {
        a_position = NiPoint3(0.0f, RandomUnit() * rayLength, 0.0f);
        a_direction = NiPoint3(RandomSymmetric(), 0.0f, RandomSymmetric());
        UnitizeVector2b6540(a_direction);

        if (a_worldSpace) {
            a_position = object->world * a_position;
            a_direction = object->world.rotate * a_direction;
        }
        return true;
    }
    return false;
}
