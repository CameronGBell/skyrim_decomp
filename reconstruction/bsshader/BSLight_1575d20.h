// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from pinned-image observations and community headers.
// BSLight, BSLight::~BSLight, BSLight::Unk_02, BSLight::Unk_03, NiLight, NiCamera, NiCullingProcess, NiFrustumPlanes, NiPlane, BSTriShape, BSShaderProperty, BSShaderPropertyLightData, lodDimmer, light, lightData, normal, constant, activePlanes, camera, radius: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiPoint3: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through gamebryo/nimain/NiPoint3_2dfa60.h
// BSLight::UpdateLODFadeAndCull, luminance, shaderProperty, lodFade: CRASHLOGGER_PDB(59818@2026.10.24)
// NiLight, NiCamera, NiCullingProcess, NiFrustumPlanes, NiPlane, BSTriShape, BSShaderProperty, BSShaderPropertyLightData: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTriShapeListItem, BSTriShapeList, g_lightLODStartFadeSq, g_lightLODEndFadeSq, planes, frustumPlanes, shapeList, worldTranslate, head, tail, frustumCull, dirty, IsActivePlane, SignedDistance, GetNext, next, prev, element, count, fenceItem, unknown00, unknown14, unknown20, unknown38, unknown50, unknown60, unknown64, unknownAC: GUESS(low)
#pragma once

#include <cstdint>
#include "declarations/NiRefObject.h"
#include "../gamebryo/nimain/NiPoint3_2dfa60.h"

struct NiPlane
{
    float SignedDistance(const NiPoint3& a_point) const
    {
        return (normal.y * a_point.y + normal.x * a_point.x + normal.z * a_point.z) - constant;
    }

    NiPoint3 normal;                         // 00
    float constant;                          // 0C
};

struct NiFrustumPlanes
{
    bool IsActivePlane(std::uint32_t a_index) const
    {
        return (activePlanes & (1u << a_index)) != 0;
    }

    NiPlane planes[6];                       // 00
    std::uint32_t activePlanes;              // 60
};

class NiCamera
{
public:
    std::uint8_t unknown00[0xA0];            // 00
    NiPoint3 worldTranslate;                 // A0
};

class NiCullingProcess
{
public:
    std::uint8_t unknown00[0x18];            // 00
    const NiCamera* camera;                  // 18
    std::uint8_t unknown20[0x1C];            // 20
    NiFrustumPlanes frustumPlanes;           // 3C
};

class NiLight
{
public:
    std::uint8_t unknown00[0xA0];            // 00
    NiPoint3 worldTranslate;                 // A0
    std::uint8_t unknownAC[0x7C];            // AC
    NiPoint3 radius;                         // 128
};

class BSShaderPropertyLightData
{
public:
    std::uint8_t unknown00[0x20];            // 00
    bool dirty;                              // 20
};

class BSShaderProperty
{
public:
    std::uint8_t unknown00[0x70];            // 00
    BSShaderPropertyLightData* lightData;    // 70
};

class BSTriShape
{
public:
    std::uint8_t unknown00[0x128];           // 00
    BSShaderProperty* shaderProperty;        // 128
};

struct BSTriShapeListItem
{
    BSTriShapeListItem* next;                // 00
    BSTriShapeListItem* prev;                // 08
    BSTriShape* element;                     // 10
};

class BSTriShapeList
{
public:
    BSTriShape* const& GetNext(BSTriShapeListItem*& a_pos) const
    {
        BSTriShape* const& elem = a_pos->element;
        a_pos = a_pos->next;
        return elem;
    }

    BSTriShapeListItem* head;                // 00
    BSTriShapeListItem* tail;                // 08
    std::uint32_t count;                     // 10
    std::uint32_t unknown14;                 // 14
    BSTriShapeListItem* fenceItem;           // 18
};

extern float g_lightLODStartFadeSq;
extern float g_lightLODEndFadeSq;

class BSLight : public NiRefObject
{
public:
    virtual ~BSLight();                      // 00
    virtual bool Unk_02(NiLight* a_light);   // 02
    virtual bool Unk_03();                   // 03

    void UpdateLODFadeAndCull(const NiCullingProcess& a_culling);  // compared: 0x1575d20

    float luminance;                         // 10
    float lodDimmer;                         // 14
    BSTriShapeList shapeList;                // 18
    std::uint8_t unknown38[0x10];            // 38
    NiLight* light;                          // 48
    std::uint8_t unknown50[0xC];             // 50
    std::uint32_t frustumCull;               // 5C
    std::uint8_t unknown60[0x3];             // 60
    bool lodFade;                            // 63
    std::uint8_t unknown64[0xDC];            // 64
};
static_assert(sizeof(BSLight) == 0x140, "BSLight size");
