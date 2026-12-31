// Source exposure: mixed (the public Fallout 4 sibling decompilation; the pinned image listing; through the included headers, community declarations and CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0x1157b20 hkgpTriangulatorType::markRegions
// Adapted bodies: none
// triangle, unvisited, region, local, current, next, previous, edge, other, master: GUESS(low)
#include "hkgpTriangulatorType_1157b20.h"

// Spreads a number from triangle to triangle: all triangles that can be reached without crossing a constrained edge get the
// same one. What lies behind such an edge waits for the next number. The work of one number is kept in one array and that of
// the next in the other, and the two change places each time.
int hkgpTriangulatorType::markRegions()
{
    for (Triangle* triangle = m_mesh.m_triangles.m_used; triangle; triangle = triangle->m_next) {
        // No number yet: the largest one the field can hold, without a word on how wide the field is.
        triangle->m_region = 0;
        --triangle->m_region;
    }
    const int  unvisited = m_mesh.m_triangles.m_used->m_region;
    int        region = -1;
    EdgeStack  local;
    EdgeStack* current = &m_stack;
    EdgeStack* next = &local;
    // NOTE: original; the first edge is handed over as its one number and made an edge again.
    next->Append(Edge(locateVertex(0, 0).m_edge.uid()));
    do {
        EdgeStack* previous = next;
        next = current;
        current = previous;
        ++region;
        next->_size = 0;
        do {
            const Edge edge = current->back();
            current->_size--;
            Triangle* triangle = edge.m_triangle;
            if (triangle->m_region == unvisited) {
                triangle->m_region = region;
                for (int i = 0; i < 3; ++i) {
                    const Edge other(triangle->m_links[i]);
                    if (other.m_triangle && other.m_triangle->m_region == unvisited) {
                        const Edge master = other.master();
                        if (master.m_triangle->m_constraints & (1 << master.m_index)) {
                            next->Append(other);
                        } else {
                            current->Append(other);
                        }
                    }
                }
            }
        } while (current->_size > 0);
    } while (next->_size > 0);
    return region + 1;
}
