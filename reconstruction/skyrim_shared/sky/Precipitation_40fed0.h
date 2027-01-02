// Source exposure: mixed (the public Fallout 4 sibling decompilation; community declarations; the image's run-time type information; the pinned image listing; the sources of the included merged headers).
// Code origin: declarations follow the community headers; offsets come from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// Precipitation, BGSShaderParticleGeometryData, kGravityVelocity, BGSShaderParticleGeometryData::data: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// UpdateRainOcclusionData: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Sky, GetSingleton, windSpeed, windAngle: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial view
// fPrecipWindMult_209e558, g_precipDirection31e0d68, a_data, unk008: GUESS(low); the first after the setting's own name, as the merged bsmain/Main_65ca50.h names its settings
// GetWindVector, a_speed, a_angle, a_out: GUESS(low); as in the merged skyrim_shared/sky/FreeFunction_2a07b0.h
// TESForm, Setting, NiPoint3, BSTArray, BSTArrayHeapAllocator, QItems: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSTArray_ce0a20.h"
#include "bsmain/SettingT.h"
#include "gamebryo/nimain/NiPoint3_f23b90.h"
#include "skyrim_shared/forms/TESForm.h"

// Stores the vector of a length that points along an angle in the ground plane.
void GetWindVector(float a_speed, float a_angle, NiPoint3& a_out);  // callee at 0x2a07b0

// Partial view: the wind.
class Sky
{
public:
    static Sky* GetSingleton();  // callee at 0x1c7d00

    virtual ~Sky();  // 00

    std::uint8_t unk008[0x184];  // 008
    float        windSpeed;      // 18C
    float        windAngle;      // 190
};
static_assert(offsetof(Sky, windSpeed) == 0x18C, "Sky::windSpeed offset");

// How rain or snow falls. Partial view: the values.
class BGSShaderParticleGeometryData : public TESForm
{
public:
    enum
    {
        kGravityVelocity = 0
    };

    BSTArray<Setting::Data, BSTArrayHeapAllocator> data;  // 20
};
static_assert(offsetof(BGSShaderParticleGeometryData, data) == 0x20, "BGSShaderParticleGeometryData::data offset");

// The falling rain and snow. Partial view.
class Precipitation
{
public:
    virtual ~Precipitation();  // 00

    void UpdateRainOcclusionData(const BGSShaderParticleGeometryData* a_data);  // compared: 0x40fed0
};

extern Setting  fPrecipWindMult_209e558;   // rva: 0x209e558
extern NiPoint3 g_precipDirection31e0d68;  // rva: 0x31e0d68
