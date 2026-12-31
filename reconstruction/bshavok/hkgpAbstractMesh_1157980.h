// Source exposure: mixed (the public Fallout 4 sibling decompilation; the pinned image listing).
// Code origin: adapted from the cited sibling and checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141970000_3_f2.cpp:7 (the walk over the edges of a mesh)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14182adb0.cpp:131 resembles EdgeIterator::next (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; a comment there credits that copy to the Havok SDK, the blocks adapted here carry no such comment)
// Adapted bodies: hkgpAbstractMesh::EdgeIterator::next, from momusdigital/f4_decomp@ac7151ed (CC0-1.0)
// hkgpAbstractMesh, EdgeIterator, EDGE, VERTEX, TRIANGLE, next, m_edge: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// ALLOCATOR: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
#pragma once

// Partial view: the mesh template of Havok; only its walk over the edges is declared. bshavok/hkgpAbstractMesh_11512c0.h and
// bshavok/hkgpAbstractMesh_10f9d70.h declare the two specializations used here for their constructors and destructors.
template <class EDGE, class VERTEX, class TRIANGLE, class ALLOCATOR>
class hkgpAbstractMesh
{
public:
    // Walks the edges of a mesh, each shared edge once.
    struct EdgeIterator
    {
        // Moves to the next edge that stands for itself and its twin.
        void next();

        EDGE m_edge;  // 00
    };
};

// Steps through the edges of a triangle, then on to the next triangle, until an edge that stands for its pair is found.
template <class EDGE, class VERTEX, class TRIANGLE, class ALLOCATOR>
void hkgpAbstractMesh<EDGE, VERTEX, TRIANGLE, ALLOCATOR>::EdgeIterator::next()
{
    while (m_edge.isValid()) {
        do {
            m_edge = m_edge.next();
        } while (m_edge.index() && !m_edge.isMaster());
        // NOTE: original tests the master edge again although the loop above has settled it; the sibling has the same test.
        if (m_edge.index() == 0 || !m_edge.isMaster()) {
            m_edge = EDGE(m_edge.triangle()->m_next, 0);
            if (m_edge.isValid() && m_edge.isMaster()) {
                break;
            }
        } else {
            break;
        }
    }
}
