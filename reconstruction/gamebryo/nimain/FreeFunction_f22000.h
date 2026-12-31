// Source exposure: mixed (community headers, CrashLogger PDB names and sibling declarations through the included headers; the image's run-time type information; the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSShaderResourceManager: EXE_RTTI
// object, intersect, normal, distance: CRASHLOGGER_PDB(59818@2026.10.24); the members of NiPick::Record
// NiPick, NiPoint3, NiAVObject, BSGeometry, NiRTTI, NiIsKindOf: from the included headers, labelled there
// ms_BSTriShapeRTTI: GUESS(low); the name the merged unit skyrim_shared/sky/Atmosphere_40b740.h gives this object
// g_shaderResourceManager: GUESS(low); the name of the merged unit bsshader/BSShaderManager_14ea2d0.h
// PickGeometry, FindTriangleIntersection, NiPickRecord_f22000, Slot01, Slot02, Slot03, Slot04, Slot05, Slot06, Slot07, Slot08, Slot09, Slot0A, Slot0B, Slot0C, Slot0D, Slot0E, Slot0F, Slot10, Slot11, Slot12, Slot13, Slot14, Slot15, Slot16, Slot17, Slot18, Slot19, Slot1A, Slot1B, Slot1C, Slot1D, Slot1E, Slot1F, Slot20, Slot21, kBoundIntersect, kTriangleIntersect, a_origin, a_direction, a_pick, a_geometry: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "NiAVObject_f23b90.h"
#include "../../unmapped/support/NiPick_f1f810.h"

// One hit of a pick.
struct NiPickRecord_f22000
{
    NiAVObject* object;     // 00
    NiPoint3    intersect;  // 08
    NiPoint3    normal;     // 14
    float       distance;   // 20
};
static_assert(offsetof(NiPickRecord_f22000, distance) == 0x20, "NiPickRecord_f22000::distance offset");

// The part of the manager this unit calls.
class BSShaderResourceManager
{
public:
    virtual ~BSShaderResourceManager();  // 00
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void Slot0A();
    virtual void Slot0B();
    virtual void Slot0C();
    virtual void Slot0D();
    virtual void Slot0E();
    virtual void Slot0F();
    virtual void Slot10();
    virtual void Slot11();
    virtual void Slot12();
    virtual void Slot13();
    virtual void Slot14();
    virtual void Slot15();
    virtual void Slot16();
    virtual void Slot17();
    virtual void Slot18();
    virtual void Slot19();
    virtual void Slot1A();
    virtual void Slot1B();
    virtual void Slot1C();
    virtual void Slot1D();
    virtual void Slot1E();
    virtual void Slot1F();
    virtual void Slot20();
    virtual void Slot21();
    virtual bool FindTriangleIntersection(const NiPoint3& a_origin, const NiPoint3& a_direction, NiPick& a_pick, BSGeometry* a_geometry);  // 22
};

extern BSShaderResourceManager* g_shaderResourceManager;  // data at 0x331d7c0
extern const NiRTTI             ms_BSTriShapeRTTI;        // data at 0x331c6a8

// Records a hit of a ray on a piece of geometry in a pick; true when one was recorded.
bool PickGeometry(const NiPoint3& a_origin, const NiPoint3& a_direction, NiPick& a_pick, BSGeometry* a_geometry);  // compared: 0xf22000
