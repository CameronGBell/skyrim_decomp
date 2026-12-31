// Source exposure: mixed (community declarations; image run-time type information; the pinned image listing; the sources NiNode_ee1330.h names).
// Code origin: original reconstruction from the pinned image listing; the layouts follow the labelled declarations.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSParticleShaderCollisionEmitter: EXE_RTTI
// BSParticleShaderEmitter, GeneratePositionAndDirection, UnitizeVector2b6540, RandomUnit, RandomSymmetric, rand: from gamebryo/niparticle/BSParticleShaderRayEmitter_15362b0.h, labelled there
// NiAVObject, NiNode, NiPoint3, NiTransform, NiPointer, NiTArray, NiTNewInterface: from gamebryo/nimain/NiNode_ee1330.h, labelled there
// sourceObject, unkED8, colliders, unkEF8, a_worldSpace, a_position, a_direction: GUESS(low)
// The type of colliders follows gamebryo/niparticle/BSParticleShaderCollisionEmitter_5e1ec0.h.
// The virtual slot comes from the virtual table in the image.
#pragma once

#include <cstddef>
#include <cstdint>

#include "gamebryo/niparticle/BSParticleShaderRayEmitter_15362b0.h"

// Emits particles from the nodes of a set of colliding objects.
class BSParticleShaderCollisionEmitter : public BSParticleShaderEmitter
{
public:
    bool GeneratePositionAndDirection(bool a_worldSpace, NiPoint3& a_position, NiPoint3& a_direction) override;  // 03, compared: 0x1535fb0

    NiPointer<NiAVObject> sourceObject;                                         // ED0
    std::uint64_t unkED8;                                                       // ED8
    NiTArray<NiPointer<NiNode>, NiTNewInterface<NiPointer<NiNode>>> colliders;  // EE0
    std::uint64_t unkEF8;                                                       // EF8
};
static_assert(offsetof(BSParticleShaderCollisionEmitter, colliders) == 0xEE0, "colliders offset");
static_assert(sizeof(BSParticleShaderCollisionEmitter) == 0xF00, "BSParticleShaderCollisionEmitter size");
