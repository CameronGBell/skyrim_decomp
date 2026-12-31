// Source exposure: mixed (community declarations; CrashLogger PDB names and sizes; the pinned image listing; sibling decompilations named only through the origin check's resemblance report, not opened).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_008e0000_o2.cpp:22380 resembles NiPoint3::operator= (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPoint3.h:54 resembles NiPoint3::operator= (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e include/NiPoint3.h:44 resembles NiPoint3::operator*= (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 include/NiPoint3.h:23 resembles NiPoint3::operator*= (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPoint3.h:114 resembles NiPoint3::operator*= (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/bgsprimitive_ob1_variant.cpp:1369 resembles NiPoint3::SqrLength (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00520000_o2.cpp:45175 resembles NiPoint3::SqrLength (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140848730.cpp:147 resembles NiPoint3::SqrLength (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiPSysDragFieldModifier, NiPSysFieldModifier, NiParticlesData, NiPSysData, NiParticleInfo: CRASHLOGGER_PDB(59818@2026.10.24)
// NiParticleInfo::velocity, NiParticleInfo::age, NiParticleInfo::lifespan, NiParticleInfo::lastUpdate, NiParticlesData::numVertices: CRASHLOGGER_PDB(59818@2026.10.24)
// NiPoint3, NiMatrix3, NiTransform, NiBound, NiObjectNET, NiAVObject, NiParticleSystem: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// x, y, z, entry, rotate, translate, scale, center, radius, operator*, Invert: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiObjectNET::name, NiObjectNET::controllers, NiObjectNET::extra, NiObjectNET::extraDataSize, NiObjectNET::maxExtraData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiAVObject::parent, NiAVObject::parentIndex, NiAVObject::collisionObject, NiAVObject::local, NiAVObject::world, NiAVObject::previousWorld, NiAVObject::worldBound: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiParticlesData::hasRotations, NiParticlesData::bound, NiParticlesData::rotations, NiParticlesData::positions, NiParticlesData::color, NiParticlesData::radii, NiParticlesData::sizes: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiParticlesData::rotationAngles, NiParticlesData::rotationAxes, NiParticlesData::subtextureOffsets, NiParticlesData::aspectRatio: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiParticlesData::speedToAspectAspect2, NiParticlesData::speedToAspectAspect1, NiParticlesData::speedToAspectSpeed2: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiPSysData::particleInfo, NiPSysData::rotationSpeeds: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiPSysDragFieldModifier::Functionfac380, fieldObject, magnitude, attenuation, useMaxDistance, maxDistance, maxDistanceSquared, useDirection, direction: GUESS(low)
// NiParticleInfo::unk18, NiParticleInfo::unk1A, NiParticleInfo::unk1C, NiParticlesData::unk11, NiParticlesData::unk12, NiParticlesData::unk24: GUESS(low)
// NiParticlesData::unk68, NiParticlesData::unk7E, NiParticlesData::unk80, NiPSysData::unkA0, NiAVObject::unk3C, NiAVObject::unkF4, NiObjectNET::unk2C: GUESS(low)
// SqrLength, g_zeroPoint331c458: GUESS(low); the zero point is named as in the merged gamebryo/nimain/NiPoint3_331c458.h
// Adapted bodies: none known. The header's NiPoint3::operator*= follows, same shape, CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/N/NiPoint3.cpp:90 (MIT); NiPoint3::SqrLength follows, same shape, CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/N/NiPoint3.cpp:134 (MIT); those bodies were not opened.
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../../../reconstruction/gamebryo/niparticle/NiPSysModifier.h"

class NiPoint3
{
public:
    // A new point starts at the origin.
    NiPoint3() : x(0.0f), y(0.0f), z(0.0f) {}

    // Copies the three parts one by one.
    NiPoint3& operator=(const NiPoint3& a_rhs)
    {
        x = a_rhs.x;
        y = a_rhs.y;
        z = a_rhs.z;
        return *this;
    }

    // Scales the three parts by one factor.
    NiPoint3& operator*=(float a_factor)
    {
        x *= a_factor;
        y *= a_factor;
        z *= a_factor;
        return *this;
    }

    // Squared distance from the origin.
    float SqrLength() const { return x * x + y * y + z * z; }

    float x;  // 00
    float y;  // 04
    float z;  // 08
};
static_assert(sizeof(NiPoint3) == 0xC, "three floats");

extern const NiPoint3 g_zeroPoint331c458;  // data at 0x331c458

class NiMatrix3
{
public:
    float entry[3][3];  // 00
};
static_assert(sizeof(NiMatrix3) == 0x24, "three rows of three floats");

class NiTransform
{
public:
    // Writes the inverse of this transform into the destination.
    void Invert(NiTransform& a_dest) const;  // callee at 0x7f5510
    // Puts the other transform into the space of this one.
    NiTransform operator*(const NiTransform& a_rhs) const;  // callee at 0x3059a0

    NiMatrix3 rotate;     // 00
    NiPoint3  translate;  // 24
    float     scale;      // 30
};
static_assert(sizeof(NiTransform) == 0x34, "rotation, translation and scale");

struct NiBound
{
    NiPoint3 center;  // 00
    float    radius;  // 0C
};
static_assert(sizeof(NiBound) == 0x10, "centre and radius");

// Partial view: only the members up to the extra-data counts.
class NiObjectNET : public NiObject
{
public:
    // 10
    BSFixedString name;
    // 18
    void* controllers;
    // 20
    void** extra;
    // 28
    std::uint16_t extraDataSize;
    // 2A
    std::uint16_t maxExtraData;
    // 2C
    std::uint32_t unk2C;
};
static_assert(sizeof(NiObjectNET) == 0x30, "object with name and extra data");

// The scene object; members past the world bound are not used here.
class NiAVObject : public NiObjectNET
{
public:
    // 30
    NiAVObject* parent;
    // 38
    std::uint32_t parentIndex;
    // 3C
    std::uint32_t unk3C;
    // 40
    void* collisionObject;
    // 48
    NiTransform local;
    // 7C
    NiTransform world;
    // B0
    NiTransform previousWorld;
    // E4
    NiBound worldBound;
    // F4
    std::uint8_t unkF4[0x1C];
};
static_assert(offsetof(NiAVObject, world) == 0x7C, "world transform offset");
static_assert(sizeof(NiAVObject) == 0x110, "scene object size");

// The particle system the modifier works on; only its scene-object part is read here.
class NiParticleSystem : public NiAVObject
{
};

struct NiParticleInfo
{
    // 00
    NiPoint3 velocity;
    // 0C
    float age;
    // 10
    float lifespan;
    // 14
    float lastUpdate;
    // 18
    std::uint16_t unk18;
    // 1A
    std::uint16_t unk1A;
    // 1C
    std::uint32_t unk1C;
};
static_assert(sizeof(NiParticleInfo) == 0x20, "particle record size");

class NiQuaternion;
class NiColorA;

class NiParticlesData : public NiObject
{
public:
    // 10
    bool hasRotations;
    // 11
    std::uint8_t unk11;
    // 12
    std::uint16_t unk12;
    // 14
    NiBound bound;
    // 24
    std::uint32_t unk24;
    // 28
    NiQuaternion* rotations;
    // 30
    NiPoint3* positions;
    // 38
    NiColorA* color;
    // 40
    float* radii;
    // 48
    float* sizes;
    // 50
    float* rotationAngles;
    // 58
    NiPoint3* rotationAxes;
    // 60
    NiColorA* subtextureOffsets;
    // 68
    std::uint32_t unk68;
    // 6C
    float aspectRatio;
    // 70
    float speedToAspectAspect2;
    // 74
    float speedToAspectAspect1;
    // 78
    float speedToAspectSpeed2;
    // 7C
    std::uint16_t numVertices;
    // 7E
    std::uint16_t unk7E;
    // 80
    std::uint8_t unk80[0x10];
};
static_assert(offsetof(NiParticlesData, numVertices) == 0x7C, "active particle count offset");
static_assert(sizeof(NiParticlesData) == 0x90, "particle data size");

class NiPSysData : public NiParticlesData
{
public:
    // 90
    NiParticleInfo* particleInfo;
    // 98
    float* rotationSpeeds;
    // A0
    std::uint8_t unkA0[0x8];
};
static_assert(offsetof(NiPSysData, particleInfo) == 0x90, "particle records offset");
static_assert(sizeof(NiPSysData) == 0xA8, "particle system data size");

class NiPSysFieldModifier : public NiPSysModifier
{
public:
    // 30
    NiAVObject* fieldObject;
    // 38
    float magnitude;
    // 3C
    float attenuation;
    // 40
    bool useMaxDistance;
    // 44
    float maxDistance;
    // 48
    float maxDistanceSquared;
};
static_assert(offsetof(NiPSysFieldModifier, maxDistanceSquared) == 0x48, "squared range offset");
static_assert(sizeof(NiPSysFieldModifier) == 0x50, "field modifier size");

class NiPSysDragFieldModifier : public NiPSysFieldModifier
{
public:
    // Slows every live particle inside the field's range by the drag gathered since its last update.
    void Functionfac380(float a_time, NiPSysData* a_data, NiPoint3* a_positions);  // compared: 0xfac380

    // 50
    bool useDirection;
    // 54
    NiPoint3 direction;
};
static_assert(sizeof(NiPSysDragFieldModifier) == 0x60, "drag field modifier size");
