// Source exposure: mixed (the public Fallout 4 sibling decompilation; community declarations; the merged units the labels name; the pinned image listing).
// Code origin: declarations after the community headers and the cited sibling; offsets from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiParticlesData, NiPSysData, NiParticleSystem, NiPSysModifier, NiPSysModifier::Update, NiColorA, NiParticleInfo, NiQuaternion: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hasRotations, maxNumVertices, bound, rotations, positions, color, radii, sizes, rotationAngles, rotationAxes, subtextureOffsets, subTextureOffsetsCount, aspectRatio, speedToAspectAspect2, speedToAspectAspect1, speedToAspectSpeed2, numVertices, textureIndices, unk88, unk89: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// particleInfo, rotationSpeeds, addedParticleCount, addedParticlesBase, name, order, target, active, modelBound: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// a_time, a_particleData, a_position, a_radii, a_rotation: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiMeshPSysData, BSStripPSysData, NiPSysBoundUpdateModifier, SetUpdateSkip, UpdateMeshBounds, UpdateStripBounds: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); from the file named in the .cpp
// updateSkip: GUESS(low); as in the merged unmapped/support/Bounder_fa8f20.h
// updateIndex, bounds: GUESS(low); as in the merged unmapped/support/NiPSysBoundUpdateModifier_fa8580.h
// g_rtti331f1f8: GUESS(low); as in the merged unmapped/support/BSPSysSimpleColorModifier_157d420.h
// g_rtti331f4d8, kNotSet, a_skip: GUESS(low); names chosen here
// NiObject, NiAVObject, NiRTTI, NiBound, NiPoint3: from gamebryo/nimain/NiAVObject_f23b90.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "gamebryo/nimain/NiAVObject_f23b90.h"

class NiColorA;
class NiParticleInfo;
class NiQuaternion;

// The arrays with the state of all particles of a system.
class NiParticlesData : public NiObject
{
public:
    bool          hasRotations;            // 10
    std::uint16_t maxNumVertices;          // 12
    NiBound       bound;                   // 14
    NiQuaternion* rotations;               // 28
    NiPoint3*     positions;               // 30
    NiColorA*     color;                   // 38
    float*        radii;                   // 40
    float*        sizes;                   // 48
    float*        rotationAngles;          // 50
    NiPoint3*     rotationAxes;            // 58
    NiColorA*     subtextureOffsets;       // 60
    std::uint32_t subTextureOffsetsCount;  // 68
    float         aspectRatio;             // 6C
    float         speedToAspectAspect2;    // 70
    float         speedToAspectAspect1;    // 74
    float         speedToAspectSpeed2;     // 78
    std::uint16_t numVertices;             // 7C
    std::uint8_t* textureIndices;          // 80
    std::uint8_t  unk88;                   // 88
    std::uint8_t  unk89;                   // 89
};
static_assert(sizeof(NiParticlesData) == 0x90, "NiParticlesData size");

// The arrays of a particle system that also keep the state of each particle.
class NiPSysData : public NiParticlesData
{
public:
    NiParticleInfo* particleInfo;        // 90
    float*          rotationSpeeds;      // 98
    std::uint16_t   addedParticleCount;  // A0
    std::uint16_t   addedParticlesBase;  // A2
};
static_assert(sizeof(NiPSysData) == 0xA8, "NiPSysData size");

// The arrays of a system whose particles are meshes. Partial view: its own members are not declared.
class NiMeshPSysData : public NiPSysData
{
};

// The arrays of a system whose particles form strips. Partial view: its own members are not declared.
class BSStripPSysData : public NiPSysData
{
};

// Partial view of a particle system. The bound is a member of BSGeometry, a base between NiAVObject and this class.
class NiParticleSystem : public NiAVObject
{
public:
    NiBound modelBound;  // 110
};
static_assert(offsetof(NiParticleSystem, modelBound) == 0x110, "NiParticleSystem::modelBound offset");

// A step of a particle system that runs on every update.
class NiPSysModifier : public NiObject
{
public:
    virtual bool Update(float a_time, NiPSysData* a_particleData, NiPoint3* a_position, NiPoint3* a_radii, NiColorA* a_rotation) = 0;  // 25

    const char*       name;    // 10
    std::uint32_t     order;   // 18
    NiParticleSystem* target;  // 20
    bool              active;  // 28
};
static_assert(sizeof(NiPSysModifier) == 0x30, "NiPSysModifier size");

// Keeps the bound of a particle system up to date.
// Each update looks only at some of the particles; the bounds of the last updates are kept and merged.
class NiPSysBoundUpdateModifier : public NiPSysModifier
{
public:
    // The value of updateSkip before the first update.
    static constexpr std::int16_t kNotSet = -1;

    bool Update(float a_time, NiPSysData* a_particleData, NiPoint3* a_position, NiPoint3* a_radii, NiColorA* a_rotation) override;  // compared: 0xfa80d0

    void SetUpdateSkip(std::int16_t a_skip);  // external: 0xfa8f20

    std::int16_t  updateSkip;   // 30, the number of updates that cover all particles
    std::uint16_t updateIndex;  // 32, the current one of these updates
    NiBound*      bounds;       // 38, one for each of these updates

private:
    // The merged unit of this function takes a view of its own of the particle data, by constant reference.
    void UpdateMeshBounds(float a_time, NiMeshPSysData* a_particleData);                         // external: 0xfa8580
    void UpdateStripBounds(float a_time, BSStripPSysData* a_particleData, NiPoint3* a_position);  // external: 0xfa8800
};
static_assert(sizeof(NiPSysBoundUpdateModifier) == 0x40, "NiPSysBoundUpdateModifier size");

extern const NiRTTI g_rtti331f1f8;  // data at 0x331f1f8, the type of NiMeshPSysData
extern const NiRTTI g_rtti331f4d8;  // data at 0x331f4d8, the type of BSStripPSysData
