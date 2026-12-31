// Source exposure: mixed (the pinned image listing and its run-time type information; through hkReferencedObject_af3a50.h, community declarations, CrashLogger PDB names, the 2013 sibling symbol map and sibling source similarities).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkpConvexVerticesShape: EXE_RTTI
// hkStridedVertices, vertices, numVertices, striding, setVertices, a_vertices, a_planes, unk30, unk40, unk50, unk60, unk68, unk70, unk78, unk88, a_numVertices, a_radius, a_striding: GUESS(low); members are named by their offset, which with the size is from the listing
// GetOriginalVertices, GetUnk78, Function10eedf0, Function10efd80, Function10f0080, a_out, a_shape, a_unk2, a_faces: GUESS(low); the array accessor is also declared in bhkConvexVerticesShape_10ae460.h
// hkGeometry, hkpConvexVerticesConnectivity: from GeometryUtil_10e9650.h and hkpConvexVerticesConnectivity_b3d570.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkpShape_c56dc0.h"

// Vertices in memory of somebody else, a fixed number of bytes apart.
struct hkStridedVertices
{
    const float* vertices;     // 00
    std::int32_t numVertices;  // 08
    std::int32_t striding;     // 0C
};

struct hkGeometry;
class hkpConvexVerticesConnectivity;

// The convex hull of a set of points.
class hkpConvexVerticesShape : public hkpConvexShape
{
public:
    hkpConvexVerticesShape(const hkStridedVertices& a_vertices, const hkArray<hkVector4>& a_planes, float a_radius);
    ~hkpConvexVerticesShape() override;

    void setVertices(const float* a_vertices, int a_striding, int a_numVertices);  // callee at 0xc3b990

    void GetOriginalVertices(hkArray<hkVector4>& a_out) const;  // callee at 0xc3abd0

    const hkArray<hkVector4>& GetUnk78() const;  // callee at 0xc3ac90
    void* Function10eedf0() const;
    hkGeometry* Function10efd80(const hkpConvexVerticesConnectivity& a_faces) const;

    static float Function10f0080(const hkpConvexVerticesShape& a_shape, const hkVector4& a_unk2);

    hkVector4          unk30;  // 30
    hkVector4          unk40;  // 40
    hkArray<hkVector4> unk50;  // 50
    std::int32_t       unk60;  // 60
    void*              unk68;  // 68
    void*              unk70;  // 70
    hkArray<hkVector4> unk78;  // 78
    void*              unk88;  // 88
};
static_assert(sizeof(hkpConvexVerticesShape) == 0x90, "hkpConvexVerticesShape size");
