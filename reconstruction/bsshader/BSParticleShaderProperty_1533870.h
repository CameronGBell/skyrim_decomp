// Source exposure: mixed (the pinned image listing; community declarations; the executable's run-time type information; the merged headers included here, labelled there).
// Code origin: written from the pinned image listing; declarations after CommonLibSSE-NG, reduced to what this unit uses
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ParticleData, XPos, YPos, ZPos, age, XVel, YVel, ZVel, lifeAdjust, rotationStart, rotationSpeed, speedMult, texCoordU, texCoordV, vertexX, vertexY: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSParticleShaderEmitter, particleCount, instanceData, BSParticleShaderProperty, particleEmitters: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; partial views, their bases are those of the run-time type information
// Function1533870, Load, Store, a_vertices, a_count, a_from, a_to, a_values, unk10, unk1C, unk088: GUESS(low)
// right, down, emitter, particle, count, place, motion, corner: GUESS(low); locals
// BSTArray, BSShaderProperty, NiRefObject: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "bscore/BSTArray_675110.h"
#include "bsshader/BSShaderProperty.h"

// One particle, and also one corner of the square it is drawn as.
struct ParticleData
{
    float        XPos;           // 00
    float        YPos;           // 04
    float        ZPos;           // 08
    float        age;            // 0C
    float        XVel;           // 10
    float        YVel;           // 14
    float        ZVel;           // 18
    float        lifeAdjust;     // 1C
    float        rotationStart;  // 20
    float        rotationSpeed;  // 24
    float        speedMult;      // 28
    std::uint8_t texCoordU;      // 2C
    std::uint8_t texCoordV;      // 2D
    std::uint8_t vertexX;        // 2E
    std::uint8_t vertexY;        // 2F
};
static_assert(sizeof(ParticleData) == 0x30, "ParticleData size");

// Where particles come from.
class BSParticleShaderEmitter : public NiRefObject
{
public:
    std::uint8_t  unk10[0xA];        // 10
    std::uint16_t particleCount;     // 1A
    std::uint8_t  unk1C[0x14];       // 1C
    ParticleData  instanceData[78];  // 30
};
static_assert(offsetof(BSParticleShaderEmitter, instanceData) == 0x30, "BSParticleShaderEmitter::instanceData offset");
static_assert(sizeof(BSParticleShaderEmitter) == 0xED0, "BSParticleShaderEmitter size");

// How particles are drawn, with the emitters they come from.
class BSParticleShaderProperty : public BSShaderProperty
{
public:
    void Function1533870(ParticleData* a_vertices, std::uint32_t a_count);  // compared: 0x1533870

    std::uint64_t                      unk088[25];        // 088
    BSTArray<BSParticleShaderEmitter*> particleEmitters;  // 150
};
static_assert(offsetof(BSParticleShaderProperty, particleEmitters) == 0x150, "BSParticleShaderProperty::particleEmitters offset");
