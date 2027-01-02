// Source exposure: mixed (pinned image and cited public declarations).
// Code origin: original reconstruction using the cited names and partial base declarations.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiPSysTurbulenceFieldModifier: GUESS(low)
// NiPSysTurbulenceFieldModifier::~NiPSysTurbulenceFieldModifier: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission)
// NiPSysModifier: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Update, linkedObject, magnitude, attenuation, useMaxDistance, maxDistance, maxDistanceSqr, frequency, frequencyUpdateTime, lastUpdateTime: GUESS(low)
// NiPoint3, NiMatrix3, NiTransform, NiAVObject, NiParticleSystem, NiParticleInfo, NiPSysData: standard layout views for this unit
#pragma once

#include <cstdint>
#include <cstddef>

#include "../../../../reconstruction/gamebryo/niparticle/NiPSysModifier.h"

class NiPoint3
{
public:
    NiPoint3 operator*(float a_scale) const
    {
        NiPoint3 result;
        result.x = x * a_scale;
        result.y = y * a_scale;
        result.z = z * a_scale;
        return result;
    }

    float x;  // 00
    float y;  // 04
    float z;  // 08
};
static_assert(sizeof(NiPoint3) == 0x0C, "NiPoint3 size");

class NiMatrix3
{
public:
    float entry[3][3];  // 00
};
static_assert(sizeof(NiMatrix3) == 0x24, "NiMatrix3 size");

class NiTransform
{
public:
    void Invert(NiTransform& a_dest) const;                    // callee at 0x7f5510
    NiTransform operator*(const NiTransform& a_rhs) const;     // callee at 0x3059a0

    NiMatrix3 rotate;     // 00
    NiPoint3  translate;  // 24
    float     scale;      // 30
};
static_assert(sizeof(NiTransform) == 0x34, "NiTransform size");

class NiAVObject
{
public:
    std::uint8_t unk00[0x7C];  // 00
    NiTransform  world;        // 7C
};

class NiParticleSystem : public NiAVObject
{
};

class NiParticleInfo
{
public:
    NiPoint3     velocity;  // 00
    std::uint8_t unk0C[0x14];  // 0C
};
static_assert(sizeof(NiParticleInfo) == 0x20, "NiParticleInfo size");

class NiPSysData
{
public:
    std::uint8_t  unk00[0x7C];      // 00
    std::uint16_t activeCount;      // 7C
    std::uint8_t  unk7E[0x12];      // 7E
    NiParticleInfo* particleInfo;   // 90
};
static_assert(offsetof(NiPSysData, activeCount) == 0x7C, "activeCount offset");
static_assert(offsetof(NiPSysData, particleInfo) == 0x90, "particleInfo offset");

class NiPSysTurbulenceFieldModifier : public NiPSysModifier
{
public:
    NiPSysTurbulenceFieldModifier();
    ~NiPSysTurbulenceFieldModifier() override = default;

    bool Update(float a_time, NiPSysData* a_data, NiPoint3* a_positions, NiPoint3* a_radii, NiColorA* a_rotation) override;  // compared: 0xfbb3c0
    void UpdateNoAttenuation(float a_time, NiPSysData* a_data, NiPoint3* a_positions);  // compared: 0xfbbb60

    NiAVObject* linkedObject;         // 30
    float       magnitude;            // 38
    float       attenuation;          // 3C
    bool        useMaxDistance;       // 40
    std::uint8_t unk41[3];            // 41
    float       maxDistance;          // 44
    float       maxDistanceSqr;       // 48
    std::uint8_t unk4C[4];            // 4C
    float       frequency;            // 50
    float       frequencyUpdateTime;  // 54
    float       lastUpdateTime;       // 58
    std::uint8_t unk5C[4];            // 5C
};
static_assert(sizeof(NiPSysTurbulenceFieldModifier) == 0x60, "measured allocation size");
