// Source exposure: mixed (community headers, CrashLogger PDB names and sibling declarations through the included headers; the image's run-time type information; the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0xf22000 PickGeometry
// CI hash: 0xf22000 ?PickGeometry@@YA_NAEBVNiPoint3@@0AEAVNiPick@@PEAVBSGeometry@@@Z
// IsOfKind, a_type, a_object, rtti: GUESS(low)
// Adapted bodies: none
#include "FreeFunction_f22000.h"

// Kinds of intersection a pick asks for.
constexpr std::uint32_t kBoundIntersect = 0;
constexpr std::uint32_t kTriangleIntersect = 1;

// Takes the centre of the bound of the geometry as the hit when it lies ahead of the origin.
static inline bool PickBound(const NiPoint3& a_origin, const NiPoint3& a_direction, NiPick& a_pick, BSGeometry* a_geometry)
{
    const NiPoint3 toCenter = a_geometry->m_kWorldBound.m_kCenter - a_origin;
    if (toCenter.Dot(a_direction) < 0.0f) {
        return false;
    }
    NiPickRecord_f22000* const record = a_pick.AddRecord_f22f60(a_geometry);
    record->distance = sqrtf(toCenter.SqrLength());
    if (a_pick.field08 == kTriangleIntersect) {
        record->intersect = a_origin + a_direction * record->distance;
    }
    return true;
}

// Whether the class of an object is a_type or derived from it.
static inline bool IsOfKind(const NiRTTI* a_type, const NiObject* a_object)
{
    for (const NiRTTI* rtti = a_object->GetRTTI(); rtti; rtti = rtti->GetBaseRTTI()) {
        if (rtti == a_type) {
            return true;
        }
    }
    return false;
}

// Lets the manager test the triangles, for triangle shapes only.
static inline bool PickTriangles(const NiPoint3& a_origin, const NiPoint3& a_direction, NiPick& a_pick, BSGeometry* a_geometry)
{
    if (!IsOfKind(&ms_BSTriShapeRTTI, a_geometry)) {
        return false;
    }
    return g_shaderResourceManager->FindTriangleIntersection(a_origin, a_direction, a_pick, a_geometry);
}

// A pick that asks for more than the bounds tests the triangles of unskinned geometry. Every other pick goes by the bound.
bool PickGeometry(const NiPoint3& a_origin, const NiPoint3& a_direction, NiPick& a_pick, BSGeometry* a_geometry)
{
    return a_pick.field08 != kBoundIntersect && !a_geometry->m_spSkinInstance
        ? PickTriangles(a_origin, a_direction, a_pick, a_geometry)
        : PickBound(a_origin, a_direction, a_pick, a_geometry);
}
