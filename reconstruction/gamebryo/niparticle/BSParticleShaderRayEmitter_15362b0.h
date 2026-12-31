// Source exposure: mixed (community declarations; image run-time type information; the pinned image listing; the sources NiNode_ee1330.h names).
// Code origin: original reconstruction from the pinned image listing; the layouts follow the labelled declarations.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSParticleShaderRayEmitter, BSParticleShaderEmitter: EXE_RTTI
// BSParticleShaderEmitter::property, emitterType, particleCount, alpha, generateReminder, maxParticleRatio, textureAnims, ParticleData, instanceData, TextureAnimInfo, BSParticleShaderProperty: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiRefObject, NiAVObject, NiPoint3, NiMatrix3, NiTransform, NiPointer: from gamebryo/nimain/NiNode_ee1330.h, labelled there
// GetSourceObject, GeneratePositionAndDirection: GUESS(low); the slots come from the virtual table in the image
// ParticleData::unk00, sourceObject, unkED8, rayObject, rayLength, unkEEC: GUESS(low)
// a_worldSpace, a_position, a_direction, a_vector, UnitizeVector2b6540, RandomUnit, RandomSymmetric: GUESS(low)
// rand: the C runtime's random number generator
#pragma once

#include <cstddef>
#include <cstdint>

#include "gamebryo/nimain/NiNode_ee1330.h"

extern "C" __declspec(dllimport) int __cdecl rand();

// Makes a vector one unit long, or zero when it is too short for that.
void UnitizeVector2b6540(NiPoint3& a_vector);  // callee at 0x2b6540

// A random number from 0 to 1.
inline float RandomUnit()
{
    return rand() / 32767.0f;
}

// A random number from -1 to 1.
inline float RandomSymmetric()
{
    return rand() * (2.0f / 32767.0f) - 1.0f;
}

class BSParticleShaderProperty;

// Feeds new particles to a particle shader property.
class BSParticleShaderEmitter : public NiRefObject
{
public:
    class TextureAnimInfo;

    struct ParticleData
    {
        std::uint32_t unk00[12];  // 00
    };

    virtual NiAVObject* GetSourceObject() const;                                                                  // 02
    virtual bool GeneratePositionAndDirection(bool a_worldSpace, NiPoint3& a_position, NiPoint3& a_direction);  // 03

    BSParticleShaderProperty* property;  // 10
    std::uint16_t emitterType;           // 18
    std::uint16_t particleCount;         // 1A
    float alpha;                         // 1C
    float generateReminder;              // 20
    float maxParticleRatio;              // 24
    TextureAnimInfo* textureAnims;       // 28
    ParticleData instanceData[78];       // 30
};
static_assert(sizeof(BSParticleShaderEmitter) == 0xED0, "BSParticleShaderEmitter size");

// Emits particles along a ray that leaves an object on its forward axis.
class BSParticleShaderRayEmitter : public BSParticleShaderEmitter
{
public:
    bool GeneratePositionAndDirection(bool a_worldSpace, NiPoint3& a_position, NiPoint3& a_direction) override;  // 03, compared: 0x15362b0

    NiPointer<NiAVObject> sourceObject;  // ED0
    std::uint64_t unkED8;                // ED8
    NiPointer<NiAVObject> rayObject;     // EE0
    float rayLength;                     // EE8
    std::uint32_t unkEEC;                // EEC
};
static_assert(offsetof(BSParticleShaderRayEmitter, rayObject) == 0xEE0, "rayObject offset");
static_assert(offsetof(BSParticleShaderRayEmitter, rayLength) == 0xEE8, "rayLength offset");
static_assert(sizeof(BSParticleShaderRayEmitter) == 0xEF0, "BSParticleShaderRayEmitter size");
