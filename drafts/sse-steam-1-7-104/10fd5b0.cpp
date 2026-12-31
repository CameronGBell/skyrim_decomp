// Near miss: 78.6% | register-schedule
// Source exposure: mixed (approved Fallout 4 sibling, pinned image and the sources credited in the project headers).
// Code origin: sibling convex-hull construction adapted to the project's Havok types and allocation routines.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141980000_2_f4_mhkdisablemathconstructors.cpp:264 (vertex conversion, plane and triangle helpers), :345 (inline insertion)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141980000_2_f4_mhkdisablemathconstructors.cpp:389
// 0x10fd5b0 hkgpConvexHullImpl::flushPending
// Adapted bodies: makeVertex, makePlane, makeTriangle, transform, planeFromTriangle, locateBoundaryExhaustive, nextHorizon, insert and flushPending from the cited Fallout 4 sibling (CC0-1.0).
// Adapted bodies: dot3 and inverseLength from bshavok/VectorLength.h at a3b6642342a and VectorMath_aa2390.h at dd47e110252 (CC0-1.0).
// Vertex, Triangle, Edge, Plane, numPendings, found, vi, vj, vk, i, j, k, l, plane, a, b, c, u, v, p, t, tmp, dist, nv, horizon, end, first, prev, nt, lt, e0, e1, n, assertBuf, ostr: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// dot3, inverseLength, a_hull, a_vertex, a_source, a_target, a_first, a_second, a_squared, zero, product, yx, sum, isZero, guess, three, half, better, normal, point, candidate, current, difference, offset, capacity: GUESS(low)
#include "include/10fd5b0/FreeFunction_10fd5b0.h"

namespace
{
    using Vertex = hkgpConvexHullImpl::Vertex;
    using Triangle = hkgpConvexHullImpl::Triangle;
    using Edge = hkgpConvexHullImpl::Edge;
    using Plane = Triangle::HullPlane;

    // Copy the corner's payload only. The pool has already linked the new corner into its list.
    inline void makeVertex(const Vertex& a_source, Vertex* a_target)
    {
        *a_target = a_source;
        a_target->m_refs = 0;
    }

    // The integer cross product and plane offset are shared by every face built in the inner loop.
    __forceinline bool makePlane(const Vertex& a, const Vertex& b, const Vertex& c, Plane& p)
    {
        const int u[3] = { b.m_x[0] - a.m_x[0], b.m_x[1] - a.m_x[1], b.m_x[2] - a.m_x[2] };
        const int v[3] = { c.m_x[0] - a.m_x[0], c.m_x[1] - a.m_x[1], c.m_x[2] - a.m_x[2] };
        p.m_c[0] = u[1] * v[2] - u[2] * v[1];
        p.m_c[1] = u[2] * v[0] - u[0] * v[2];
        p.m_c[2] = u[0] * v[1] - u[1] * v[0];
        p.m_d = 0;
        if ((p.m_c[0] | p.m_c[1] | p.m_c[2]) != 0) {
            p.m_d = -(static_cast<std::int64_t>(a.m_x[0]) * p.m_c[0] +
                      static_cast<std::int64_t>(a.m_x[1]) * p.m_c[1] +
                      static_cast<std::int64_t>(a.m_x[2]) * p.m_c[2]);
            return true;
        }
        return false;
    }

    // Build the face and account for its use of all three corners, as in the sibling mesh builder.
    __forceinline bool makeTriangle(Vertex* a, Vertex* b, Vertex* c, Triangle* t)
    {
        t->m_vertices[0] = a;
        t->m_vertices[1] = b;
        t->m_vertices[2] = c;
        t->m_pid = 0;
        t->m_index = -1;
        ++a->m_refs;
        ++b->m_refs;
        ++c->m_refs;
        return makePlane(*a, *b, *c, t->m_plane);
    }

    // Convert grid coordinates back to hull space before measuring a possible projection plane.
    inline __m128 transform(const hkgpConvexHullImpl& a_hull, const Vertex& a_vertex)
    {
        const __m128 point = _mm_set_ps(0.0f, static_cast<float>(a_vertex.m_x[2]),
                                        static_cast<float>(a_vertex.m_x[1]),
                                        static_cast<float>(a_vertex.m_x[0]));
        return _mm_add_ps(_mm_mul_ps(point, a_hull.m_scaleInv.m_quad), a_hull.m_origin.m_quad);
    }

    // Broadcast the dot product of the three spatial components.
    inline __m128 dot3(__m128 a_first, __m128 a_second)
    {
        const __m128 product = _mm_mul_ps(a_first, a_second);
        const __m128 yx = _mm_add_ss(_mm_shuffle_ps(product, product, 0x55), product);
        const __m128 sum = _mm_add_ss(_mm_shuffle_ps(product, product, 0xAA), yx);
        return _mm_shuffle_ps(sum, sum, 0);
    }

    // Refine the inverse length once and leave the zero vector unchanged.
    inline __m128 inverseLength(__m128 a_squared)
    {
        const __m128 guess = _mm_rsqrt_ss(a_squared);
        const __m128 isZero = _mm_cmpeq_ss(a_squared, _mm_setzero_ps());
        const __m128 three = _mm_set_ss(3.0f);
        const __m128 half = _mm_set_ss(0.5f);
        const __m128 better = _mm_mul_ss(_mm_mul_ss(half, guess), _mm_sub_ss(three, _mm_mul_ss(_mm_mul_ss(a_squared, guess), guess)));
        const __m128 n = _mm_andnot_ps(isZero, better);
        return _mm_shuffle_ps(n, n, 0);
    }

    // A unit normal and its signed offset form the candidate projection plane.
    inline hkVector4f planeFromTriangle(__m128 a, __m128 b, __m128 c)
    {
        const __m128 e0 = _mm_sub_ps(b, a);
        const __m128 e1 = _mm_sub_ps(c, a);
        const __m128 n = _mm_sub_ps(
            _mm_mul_ps(_mm_shuffle_ps(e0, e0, 0xC9), _mm_shuffle_ps(e1, e1, 0xD2)),
            _mm_mul_ps(_mm_shuffle_ps(e0, e0, 0xD2), _mm_shuffle_ps(e1, e1, 0xC9)));
        hkVector4f normal;
        normal.m_quad = _mm_mul_ps(n, inverseLength(dot3(n, n)));
        float offset;
        _mm_store_ss(&offset, dot3(normal.m_quad, a));
        normal.m_quad.m128_f32[3] = -offset;
        return normal;
    }

    // A corner outside the current hull sees at least one of its faces.
    inline Triangle* locateBoundaryExhaustive(const hkgpConvexHullImpl& a_hull, const Vertex& v)
    {
        for (Triangle* t = a_hull.m_mesh.m_triangles.m_used; t; t = t->m_next) {
            if (t->m_plane.distance(v) > 0) {
                return t;
            }
        }
        return nullptr;
    }

    // Walk the fan of adjacent faces until the next open edge.
    inline Edge nextHorizon(const Edge& a_first)
    {
        Edge end = a_first.next();
        while (!end.isNaked()) {
            end = end.twin().next();
        }
        return end;
    }

}

// As in the sibling's insertion loop, fill the opening with a fan from the new vertex.
__forceinline bool hkgpConvexHullImpl::insert(const Vertex& v)
{
    Triangle* t = locateBoundaryExhaustive(*this, v);
    if (!t) {
        return false;
    }

    Vertex* nv = allocateInline(m_mesh.m_vertices, Vertex());
    Edge horizon(nullptr, 0);
    makeVertex(v, nv);
    ++m_pid;
    clearHorizon(*nv, Edge(t, 0), horizon);
    while (!horizon.isNaked()) {
        horizon = horizon.next();
    }

    const Edge end = horizon;
    Triangle* first = nullptr;
    Triangle* prev = nullptr;
    while (end != (horizon = nextHorizon(horizon))) {
        Triangle* nt = allocateInline(m_mesh.m_triangles, Triangle());
        makeTriangle(nv, horizon.end(), horizon.start(), nt);
        horizon.bind(Edge(nt, 1));
        if (prev) {
            Edge(prev, 0).bind(Edge(nt, 2));
        } else {
            first = nt;
        }
        prev = nt;
    }

    Triangle* lt = m_mesh.m_triangles.Allocate(Triangle());
    makeTriangle(nv, horizon.end(), horizon.start(), lt);
    horizon.bind(Edge(lt, 1));
    Edge(prev, 0).bind(Edge(lt, 2));
    Edge(lt, 0).bind(Edge(first, 2));
    return true;
}

// Find a noncoplanar seed, join its four faces and expand it with the remaining pending vertices.
bool hkgpConvexHullImpl::flushPending()
{
    const int numPendings = m_pendings._size;
    bool found = false;
    if (numPendings < 4) {
        char assertBuf[512];
        hkErrStream ostr(assertBuf, sizeof(assertBuf));
        ostr << kHullError1a97858;
        if (g_hkError->Message(kMessageAssert, 0x642CF968, assertBuf, kHullSourceFile1a97700, 794)) {
            __debugbreak();
        }
    }

    m_projectionPlane.m_quad = g_zero19ba670;
    for (int i = 0; i < numPendings; ++i) {
        const Vertex vi = m_pendings._data[i];
        for (int j = i + 1; j < numPendings; ++j) {
            const Vertex& vj = m_pendings._data[j];
            for (int k = j + 1; k < numPendings; ++k) {
                const Vertex& vk = m_pendings._data[k];
                Plane plane;
                if (makePlane(vi, vj, vk, plane)) {
                    if (m_allowLowerDimensions) {
                        const hkVector4f p = planeFromTriangle(transform(*this, vi), transform(*this, vj), transform(*this, vk));
                        const __m128 candidate = dot3(p.m_quad, p.m_quad);
                        const __m128 current = dot3(m_projectionPlane.m_quad, m_projectionPlane.m_quad);
                        const __m128 difference = _mm_sub_ps(current, candidate);
                        if (_mm_movemask_ps(_mm_shuffle_ps(difference, difference, 0)) & 1) {
                            m_projectionPlane = p;
                        }
                    }

                    for (int l = k + 1; l < numPendings; ++l) {
                        const std::int64_t dist = plane.distance(m_pendings._data[l]);
                        if (dist != 0) {
                            Vertex* v[4];
                            v[0] = allocateInline(m_mesh.m_vertices, Vertex());
                            v[1] = allocateInline(m_mesh.m_vertices, Vertex());
                            v[2] = allocateInline(m_mesh.m_vertices, Vertex());
                            v[3] = allocateInline(m_mesh.m_vertices, Vertex());
                            makeVertex(m_pendings._data[i], v[0]);
                            makeVertex(m_pendings._data[j], v[1]);
                            makeVertex(m_pendings._data[k], v[2]);
                            makeVertex(m_pendings._data[l], v[3]);
                            if (dist > 0) {
                                Vertex* tmp = v[0];
                                v[0] = v[1];
                                v[1] = tmp;
                            }
                            Triangle* t[4];
                            t[0] = allocateInline(m_mesh.m_triangles, Triangle());
                            t[1] = allocateInline(m_mesh.m_triangles, Triangle());
                            t[2] = allocateInline(m_mesh.m_triangles, Triangle());
                            t[3] = allocateInline(m_mesh.m_triangles, Triangle());
                            makeTriangle(v[0], v[1], v[2], t[0]);
                            makeTriangle(v[0], v[3], v[1], t[1]);
                            makeTriangle(v[0], v[2], v[3], t[2]);
                            makeTriangle(v[1], v[3], v[2], t[3]);
                            Edge(t[0], 0).bind(Edge(t[1], 2));
                            Edge(t[0], 1).bind(Edge(t[3], 2));
                            Edge(t[0], 2).bind(Edge(t[2], 0));
                            Edge(t[1], 0).bind(Edge(t[2], 2));
                            Edge(t[2], 1).bind(Edge(t[3], 1));
                            Edge(t[3], 0).bind(Edge(t[1], 1));
                            m_pendings.RemoveAt(l);
                            m_pendings.RemoveAt(k);
                            m_pendings.RemoveAt(j);
                            m_pendings.RemoveAt(i);
                            i = j = k = l = numPendings;
                            found = true;
                        }
                    }
                    if (!found) {
                        return false;
                    }
                }
            }
        }
    }

    if (found) {
        while (m_pendings._size > 0) {
            insert(m_pendings._data[m_pendings._size - 1]);
            --m_pendings._size;
        }
        const int capacity = m_pendings._capacityAndFlags;
        m_pendings._size = 0;
        if (capacity >= 0) {
            m_pendings.FreeStorage();
        }
        m_pendings._data = nullptr;
        m_pendings._capacityAndFlags = hkArray<Vertex>::kDontDeallocate;
    }
    return found;
}
