// Source exposure: mixed (the public Fallout 4 and Fallout New Vegas sibling decompilations; the pinned image listing; through the included headers, CommonLibSSE-NG declarations and names in the 2013 symbol map).
// Code origin: adapted from the cited sibling and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141890000_2_f4.cpp:175 (the edges, corners and the walk)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/havok/common/internal/geometryprocessing/mesh/hkgpmesh.cpp:11226 (the search over a range; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141980b60.cpp:19 (the vector assignment; CC0-1.0)
// Adapted bodies: hkPlaneEquationUtil::VisitedEdge::operator==, from momusdigital/f4_decomp@ac7151ed (CC0-1.0); hkIndexOf, from momusdigital/fnv_decomp@2b07cb3e (CC0-1.0)
// hkPlaneEquationUtil, IntersectionPoint, VisitedEdge, operator==, isNextIntersectionPoint, calculateIntersectionLine, walkAlongEdge, m_location, m_planeA, m_planeB, m_planeC, m_fromPoint, m_intersectionLineDir: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// ContainerArray, hkVector4f, m_quad, hkBool, hkArray, PointSet_11290c0: from the included headers and bshavok/PointSet_11290c0.h, labelled there
// hkOwningArray: from bshavok/hkOwningArray.h, labelled there
// i: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// hkIndexOf, hkPushBack, a_array, a_value, a_first, a_last, a_other, a_direction, a_planeEquations, a_planeA, a_planeB, a_planeC, a_location, a_nextPoints, a_edge, a_visitedEdges, a_vertexCloud: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/ContainerArray.h"
#include "bshavok/hkBool.h"
#include "bshavok/hkMatrix3f_aab170.h"
#include "bshavok/hkOwningArray.h"

// Adds a vector at the end of an array and copies it as one register, as the vector assignment of
// momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141980b60.cpp:19 does. The merged hkVector4f declares no assignment of its own.
inline void hkPushBack(ContainerArray<hkVector4f>& a_array, const hkVector4f& a_value)
{
    a_array.ReserveOne();
    // one aligned store of the whole vector
    _mm_store_ps(a_array._data[a_array._size].m_quad.m128_f32, a_value.m_quad);
    ++a_array._size;
}

// The place of the first element equal to a value between two places, or -1; a negative end means the end of the array.
// The library's own search takes such a range (momusdigital/fnv_decomp@2b07cb3e
// src/havok/common/internal/geometryprocessing/mesh/hkgpmesh.cpp:11226); the merged ContainerArray::IndexOf has none.
template <class T>
inline std::int32_t hkIndexOf(const ContainerArray<T>& a_array, const T& a_value, std::int32_t a_first = 0, std::int32_t a_last = -1)
{
    if (a_last < 0) {
        a_last = a_array._size;
    }
    for (std::int32_t i = a_first; i < a_last; ++i) {
        if (a_array._data[i] == a_value) {
            return i;
        }
    }
    return -1;
}

// Builds the corners of a shape that is given by its planes.
class hkPlaneEquationUtil
{
public:
    // A corner: the place where three planes meet.
    struct IntersectionPoint
    {
        hkVector4f   m_location;  // 00
        std::int32_t m_planeA;    // 10
        std::int32_t m_planeB;    // 14
        std::int32_t m_planeC;    // 18
    };

    // An edge between two planes that has been walked, with the corner it starts at and its direction.
    struct VisitedEdge
    {
        // The same two planes, in either order.
        bool operator==(const VisitedEdge& a_other) const
        {
            return (m_planeA == a_other.m_planeA && m_planeB == a_other.m_planeB) ||
                   (m_planeB == a_other.m_planeA && m_planeA == a_other.m_planeB);
        }

        std::int32_t       m_planeA;               // 00
        std::int32_t       m_planeB;               // 04
        IntersectionPoint* m_fromPoint;            // 08
        hkVector4f         m_intersectionLineDir;  // 10
    };

    static hkBool isNextIntersectionPoint(const hkVector4f& a_direction, const hkArray<hkVector4f>& a_planeEquations, std::int32_t a_planeA,
        std::int32_t a_planeB, const hkVector4f& a_location, ContainerArray<IntersectionPoint>& a_nextPoints);  // callee at 0x1128e30

    // Merged as PointSet_11290c0::Function11290c0, whose points pointer is the data pointer of this array.
    static void calculateIntersectionLine(const hkArray<hkVector4f>& a_planeEquations, std::int32_t a_planeA, std::int32_t a_planeB,
        std::int32_t a_planeC, hkVector4f& a_direction);  // callee at 0x11290c0

    // Follows an edge to its next corner, records that corner and walks on along the edges that leave it.
    static void walkAlongEdge(VisitedEdge& a_edge, const hkArray<hkVector4f>& a_planeEquations,
        ContainerArray<VisitedEdge>& a_visitedEdges, ContainerArray<hkVector4f>& a_vertexCloud);
};
static_assert(sizeof(hkPlaneEquationUtil::IntersectionPoint) == 0x20, "IntersectionPoint size");
static_assert(sizeof(hkPlaneEquationUtil::VisitedEdge) == 0x20, "VisitedEdge size");
