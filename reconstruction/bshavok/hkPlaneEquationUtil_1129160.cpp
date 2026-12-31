// Source exposure: mixed (the public Fallout 4 and Fallout New Vegas sibling decompilations; the pinned image listing; through the included headers, CommonLibSSE-NG declarations and names in the 2013 symbol map).
// Code origin: adapted from the cited sibling and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141890000_2_f4.cpp:175
// 0x1129160 hkPlaneEquationUtil::walkAlongEdge
// CI hash: 0x1129160 ?walkAlongEdge@hkPlaneEquationUtil@@SAXAEAUVisitedEdge@1@AEBU?$hkArray@UhkVector4f@@@@AEAU?$ContainerArray@UVisitedEdge@hkPlaneEquationUtil@@UhkContainerHeapAllocator@@_K@@AEAU?$ContainerArray@UhkVector4f@@UhkContainerHeapAllocator@@_K@@@Z
// Adapted bodies: hkPlaneEquationUtil::walkAlongEdge, from momusdigital/f4_decomp@ac7151ed (CC0-1.0)
// nextPoints, next1, next2, i: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
#include "hkPlaneEquationUtil_1129160.h"

// Follows an edge to its next corner; an edge that was walked before is left alone.
void hkPlaneEquationUtil::walkAlongEdge(VisitedEdge& a_edge, const hkArray<hkVector4f>& a_planeEquations,
    ContainerArray<VisitedEdge>& a_visitedEdges, ContainerArray<hkVector4f>& a_vertexCloud)
{
    if (hkIndexOf(a_visitedEdges, a_edge) != ContainerArray<VisitedEdge>::kNotFound) {
        return;
    }
    a_visitedEdges.Append(a_edge);
    hkOwningArray<IntersectionPoint> nextPoints;
    if (isNextIntersectionPoint(a_edge.m_intersectionLineDir, a_planeEquations, a_edge.m_planeA, a_edge.m_planeB,
            a_edge.m_fromPoint->m_location, nextPoints)) {
        hkPushBack(a_vertexCloud, nextPoints._data[0].m_location);
        for (std::int32_t i = 0; i < nextPoints._size; ++i) {
            VisitedEdge next1;
            VisitedEdge next2;
            next1.m_planeA = nextPoints._data[i].m_planeA;
            next1.m_planeB = nextPoints._data[i].m_planeC;
            next1.m_fromPoint = &nextPoints._data[i];
            calculateIntersectionLine(a_planeEquations, nextPoints._data[i].m_planeA, nextPoints._data[i].m_planeC,
                nextPoints._data[i].m_planeB, next1.m_intersectionLineDir);
            walkAlongEdge(next1, a_planeEquations, a_visitedEdges, a_vertexCloud);
            next2.m_planeA = nextPoints._data[i].m_planeB;
            next2.m_planeB = nextPoints._data[i].m_planeC;
            next2.m_fromPoint = &nextPoints._data[i];
            calculateIntersectionLine(a_planeEquations, nextPoints._data[i].m_planeB, nextPoints._data[i].m_planeC,
                nextPoints._data[i].m_planeA, next2.m_intersectionLineDir);
            walkAlongEdge(next2, a_planeEquations, a_visitedEdges, a_vertexCloud);
        }
    }
}
