// Source exposure: mixed (the public Fallout 4 sibling decompilation; the pinned image listing; through the included headers, CommonLibSSE-NG declarations and names in the 2013 symbol map).
// Code origin: adapted from the cited sibling and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141810000_9_f4.cpp:8
// hkgpConvexHull: CRASHLOGGER_PDB(59818@2026.10.24)
// impl: from bshavok/hkgpConvexHull_10f4470.h, labelled there
// a_vertices, a_out, a_points, a_direction: GUESS(low)
// hkgpAbstractMeshDefinitions, List, Item, m_used, m_numUsed, m_next, hkVector4f: from bshavok/hkgpAbstractMeshDefinitions_1152240.h, labelled there
// hkgpConvexHullImpl, hkFourTransposedPointsf: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// m_pos, m_transposed: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Vertex, m_vertices: GUESS(low); the members of the cited block, which gives its structures other names
// unk00, unk38: GUESS(low)
// hkReferencedObject: from bshavok/hkReferencedObject.h, labelled there
// getSupportingVertex, hkGeometryProcessing, buildTransposedArray: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
#pragma once

#include "bshavok/ContainerArray.h"
#include "bshavok/hkReferencedObject.h"
#include "bshavok/hkgpAbstractMeshDefinitions_1152240.h"

class hkFourTransposedPointsf;

// Partial view: the working data of a convex hull; only its list of corners and its grouped copy of them are declared.
// bshavok/hkgpConvexHull_10f4470.h and others declare other members of it.
class hkgpConvexHullImpl
{
public:
    // Partial view: a corner of the hull; only its position is declared.
    struct Vertex : public hkgpAbstractMeshDefinitions::List<Vertex>::Item
    {
        hkVector4f m_pos;  // 10
    };

    std::uint8_t                              unk00[0x20];   // 00
    hkgpAbstractMeshDefinitions::List<Vertex> m_vertices;    // 20
    std::uint8_t                              unk38[0x38];   // 38
    hkArray<hkFourTransposedPointsf>          m_transposed;  // 70
};
static_assert(offsetof(hkgpConvexHullImpl, m_vertices) == 0x20, "hkgpConvexHullImpl::m_vertices offset");
static_assert(offsetof(hkgpConvexHullImpl, m_transposed) == 0x70, "hkgpConvexHullImpl::m_transposed offset");

// Partial view: bshavok/hkGeometryProcessing_1122c40.h declares other members.
class hkGeometryProcessing
{
public:
    static void buildTransposedArray(const hkArray<hkVector4f>& a_vertices, hkArray<hkFourTransposedPointsf>& a_out);  // callee at 0x1122790
    static void getSupportingVertex(const hkArray<hkFourTransposedPointsf>& a_points, const hkVector4f& a_direction, hkVector4f& a_out);  // callee at 0x1122aa0
};

// Partial view: a convex hull; only the pointer to its data and the function compared here are declared.
class hkgpConvexHull : public hkReferencedObject
{
public:
    // The corner of the hull that lies furthest along a direction.
    // bshavok/ConvexHullView_10f3d30.h declares this callee as ConvexHullView::GetSupportVertex, on its own view of the hull.
    void getSupportingVertex(const hkVector4f& a_direction, hkVector4f& a_out) const;

    hkgpConvexHullImpl* impl;  // 10
};
