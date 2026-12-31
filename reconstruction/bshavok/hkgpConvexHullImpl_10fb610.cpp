// Source exposure: mixed (the public Fallout 4 sibling decompilation; the pinned image listing; through the included headers, CommonLibSSE-NG declarations, CrashLogger PDB names and Fallout 4 PDB names).
// Code origin: adapted from the cited sibling and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141980000_1_o2.cpp:273
// 0x10fb610 hkgpConvexHullImpl::clearHorizon
// CI hash: 0x10fb610 ?clearHorizon@hkgpConvexHullImpl@@QEAAXAEBUVertex@1@AEBUEdge@1@AEAU31@@Z
// Adapted bodies: hkgpConvexHullImpl::clearHorizon, from momusdigital/f4_decomp@ac7151ed (CC0-1.0)
// face, i, vertex: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// a_vertex, a_root, a_horizon: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the sibling's words in the spelling used here
#include "hkgpConvexHullImpl_10fb610.h"

// Faces that see the new corner are taken off the hull, and with them every corner that no face uses any more.
void hkgpConvexHullImpl::clearHorizon(const Vertex& a_vertex, const Edge& a_root, Edge& a_horizon)
{
    if (!a_root.m_triangle || a_root.m_triangle->m_pid == m_pid) {
        return;
    }
    a_root.m_triangle->m_pid = m_pid;
    if (a_root.m_triangle->m_plane.distance(a_vertex) >= 0) {
        clearHorizon(a_vertex, a_root.twin(), a_horizon);
        clearHorizon(a_vertex, a_root.next().twin(), a_horizon);
        clearHorizon(a_vertex, a_root.prev().twin(), a_horizon);
        a_root.unlink();
        a_root.next().unlink();
        a_root.prev().unlink();
        Triangle* face = a_root.m_triangle;
        for (int i = 0; i < 3; ++i) {
            // NOTE: original lowers the count through the face and then tests it through the corner.
            const Vertex* vertex = face->m_vertices[i];
            --face->m_vertices[i]->m_refs;
            if (!vertex->m_refs) {
                hkReleaseElement(m_mesh.m_vertices, face->m_vertices[i]);
            }
        }
        hkReleaseElement(m_mesh.m_triangles, face);
    } else {
        a_horizon = a_root;
    }
}
