// Source exposure: mixed (the pinned image listing; community declarations, CrashLogger PDB names and sibling names through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BuildMeshTree110c830, AddMeshTree110cd80, Target110c830, Owner110c830, a_source, a_target, a_owner, a_first, a_second: GUESS(low); named for what the body does
// Triangle, a, b, c, weldingInfo, MeshSource110d1b0, vertices, triangles, unk20: GUESS(low) STANDIN; declared as in bshavok/hkpSimpleMeshShape_110d1b0.h, whose headers clash with the tree shape's
// g_degenerateTriangleTolerance: GUESS(low); as in bshavok/hkpTriangleShape_1128140.h
// hkpSimpleMeshShape: EXE_RTTI STANDIN; only the collection base is declared
// hkpSimpleMeshShape::removeReference, IsDegenerate, MakeSimpleMeshShape110d1b0: labelled as in the merged headers that declare them
// hkpMoppBvTreeShape, hkpMoppCode, Owner10ec5f0, hkArray, hkBool, hkVector4: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bhkMoppBvTreeShape_10b2d60.h"
#include "hkBool.h"

// A triangle as the three numbers of its corners.
struct Triangle
{
    std::int32_t  a;            // 00
    std::int32_t  b;            // 04
    std::int32_t  c;            // 08
    std::uint16_t weldingInfo;  // 0C
};
static_assert(sizeof(Triangle) == 0x10, "Triangle size");

// The corners and triangles that a shape is made from.
struct MeshSource110d1b0
{
    hkArray<hkVector4> vertices;   // 00
    hkArray<Triangle>  triangles;  // 10
};

// A mesh shape that owns its corners and triangles.
class hkpSimpleMeshShape : public hkpShapeCollection
{
public:
    void removeReference() const;  // callee at 0xaa2770
};

// guess: what the built tree is handed to; only passed on here.
struct Target110c830;
struct Owner110c830;

extern float g_degenerateTriangleTolerance;  // data at 0x20c2d38

hkBool IsDegenerate(const hkVector4& a_a, const hkVector4& a_b, const hkVector4& a_c, float a_tolerance);  // callee at 0xb3e920
hkpSimpleMeshShape* MakeSimpleMeshShape110d1b0(const MeshSource110d1b0* a_source);                        // callee at 0x110d1b0
void AddMeshTree110cd80(hkpSimpleMeshShape* a_mesh, hkpMoppBvTreeShape* a_tree, Target110c830* a_target, Owner110c830* a_owner,
    float a_first, float a_second);  // callee at 0x110cd80

// guess: builds a mesh shape with a tree over it and hands both on, unless every triangle of the source is degenerate.
void BuildMeshTree110c830(const MeshSource110d1b0* a_source, Target110c830* a_target, Owner110c830* a_owner, float a_first,
    float a_second);  // compared: 0x110c830
