// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation and the other sources named in the included merged headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-fpfast-noeh-root-includes.json
// 0x10f5730 AddEdgePlanes10f5730
// Adapted bodies: none
#include "FreeFunction_10f5730.h"

// Hull, IsEdgeOrdered, GetPlane, Dot3, DotValue, Splat, IsAboveZero, GetInverseSquareRoot, GetPosition, PushBack: GUESS(low)
// a_edge, a_triangle, a_first, a_second, a_number, a_vertex, a_array, a_item, products, value, difference, estimate, product, half, grid, position: GUESS(low)
// kTextSize, kMessageError, kNoIndicesId, kNoIndicesLine, kSolidDimensions, buffer, stream, triangle, i, edge, other, plane, otherPlane, sum, lengthSquared, vertex, distance: GUESS(low)

using Hull = hkgpConvexHullImpl;

// Whether the start and the end of an edge stand in the order of their coordinates.
static inline bool IsEdgeOrdered(const Hull::Edge& a_edge)
{
    return Hull::Vertex::isOrdered(a_edge.triangle()->m_vertices[a_edge.index()], a_edge.next().triangle()->m_vertices[a_edge.next().index()]);
}

// The plane in which a triangle lies.
static inline const Vector_10f5730& GetPlane(const HullData_10f5730& a_hull, const Hull::Triangle& a_triangle)
{
    return a_hull.planes._data[a_triangle.m_plane.m_planeIndex];
}

// The dot product of the first three lanes, in the lowest lane.
static inline __m128 Dot3(const Vector_10f5730& a_first, const Vector_10f5730& a_second)
{
    const __m128 products = _mm_mul_ps(a_first.quad, a_second.quad);  // multiplies lane by lane
    return _mm_add_ss(_mm_shuffle_ps(products, products, _MM_SHUFFLE(2, 2, 2, 2)), _mm_add_ss(_mm_shuffle_ps(products, products, _MM_SHUFFLE(1, 1, 1, 1)), products));  // z + (y + x)
}

// The same as a number.
static inline float DotValue(const Vector_10f5730& a_first, const Vector_10f5730& a_second)
{
    float value;
    _mm_store_ss(&value, Dot3(a_first, a_second));  // only the lowest lane counts
    return value;
}

// Copies the lowest lane to all lanes.
static inline __m128 Splat(__m128 a_number)
{
    return _mm_shuffle_ps(a_number, a_number, _MM_SHUFFLE(0, 0, 0, 0));  // the lowest lane everywhere
}

// Whether the lowest lane is above zero.
static inline bool IsAboveZero(__m128 a_number)
{
    const __m128 difference = _mm_sub_ps(g_zeroVector19ba4b0, a_number);  // below zero when the number is above it
    return (_mm_movemask_ps(Splat(difference)) & 1) != 0;            // the sign of the lowest lane
}

// One over the square root: the quick estimate, made better once.
static inline __m128 GetInverseSquareRoot(__m128 a_number)
{
    const __m128 estimate = _mm_rsqrt_ps(a_number);                                  // the processor's quick estimate
    const __m128 product = _mm_mul_ps(estimate, _mm_mul_ps(a_number, estimate));  // one, if the estimate is exact
    const __m128 half = _mm_mul_ps(estimate, g_half19ba490);                    // half of the estimate
    return Splat(_mm_mul_ps(_mm_sub_ps(g_three19ba4a0, product), half));  // one step of Newton's method
}

// The place of a corner, from its whole-number coordinates.
static inline Vector_10f5730 GetPosition(const HullData_10f5730& a_hull, const Hull::Vertex* a_vertex)
{
    // the three coordinates; the last lane is not used
    const __m128 grid = _mm_setr_ps(static_cast<float>(a_vertex->m_x[0]), static_cast<float>(a_vertex->m_x[1]), static_cast<float>(a_vertex->m_x[2]), 0.0f);
    Vector_10f5730 position;
    position.quad = _mm_add_ps(_mm_mul_ps(grid, a_hull.scale.quad), a_hull.origin.quad);  // all lanes at once
    return position;
}

// Adds an item at the end of an array, which grows when it is full.
static inline void PushBack(hkArray<Vector_10f5730>& a_array, const Vector_10f5730& a_item)
{
    if (a_array._size == (a_array._capacityAndFlags & hkArrayUtil::kCapacityMask)) {
        hkArrayUtil::_reserveMore(g_allocator20bce08, &a_array, sizeof(Vector_10f5730));
    }
    _mm_store_ps(a_array._data[a_array._size].lanes, a_item.quad);  // copies the four numbers
    ++a_array._size;
}

// For each edge at which two different planes of a hull meet: adds a plane that leans halfway between the two and touches the hull, when the
// cosine of the angle between them is below the limit. guess: such planes cut off sharp edges when the hull is made larger.
void AddEdgePlanes10f5730(const HullData_10f5730& a_hull, float a_cosine, hkArray<Vector_10f5730>& a_out)
{
    constexpr std::int32_t  kTextSize = 0x200;
    constexpr std::int32_t  kMessageError = 3;
    constexpr std::uint32_t kNoIndicesId = 0x79F9D886;
    constexpr std::int32_t  kNoIndicesLine = 359;
    constexpr std::int32_t  kSolidDimensions = 3;

    if (!a_hull.hasIndices) {
        char buffer[kTextSize];
        hkErrStream stream(buffer, sizeof(buffer));
        (stream << g_text1a97698).Functionaaf120(a_hull.uid) << g_text1a976b0;
        if (g_hkError->Message(kMessageError, kNoIndicesId, buffer, g_text1a97700, kNoIndicesLine)) {
            __debugbreak();  // the break the reporter asked for
        }
    }

    if (a_hull.dimensions != kSolidDimensions) {
        return;
    }
    for (Hull::Triangle* triangle = a_hull.triangles; triangle; triangle = triangle->m_next) {
        for (int i = 0; i < 3; ++i) {
            // Two triangles share an edge; it is handled only from the side where its corners are in order, or where there is no neighbour.
            // NOTE: original then reads the plane number of the neighbour without a check, although it can be missing
            const Hull::Edge edge(triangle, i);
            const Hull::Triangle* const other = edge.twin().triangle();
            if (!IsEdgeOrdered(edge) && !edge.isNaked()) {
                continue;
            }
            if (triangle->m_plane.m_planeIndex == other->m_plane.m_planeIndex) {
                continue;
            }

            const Vector_10f5730& plane = GetPlane(a_hull, *triangle);
            const Vector_10f5730& otherPlane = GetPlane(a_hull, *edge.twin().triangle());
            if (DotValue(plane, otherPlane) >= a_cosine) {
                continue;
            }
            Vector_10f5730 sum;
            sum.quad = _mm_add_ps(plane.quad, otherPlane.quad);  // halfway between the two, not yet of length one
            const __m128 lengthSquared = Dot3(sum, sum);
            if (!IsAboveZero(Splat(lengthSquared))) {
                continue;
            }
            sum.quad = _mm_mul_ps(sum.quad, GetInverseSquareRoot(Splat(lengthSquared)));  // makes the length one

            // Moves the plane out until it touches the outermost corner.
            const Hull::Vertex* vertex = a_hull.vertices;
            sum.SetW(DotValue(GetPosition(a_hull, vertex), sum));
            if (a_hull.flag0E) {
                for (vertex = vertex->m_next; vertex; vertex = vertex->m_next) {
                    const float distance = DotValue(GetPosition(a_hull, vertex), sum);
                    sum.SetW(sum.GetW() > distance ? sum.GetW() : distance);
                }
            }
            sum.SetW(-sum.GetW());
            PushBack(a_out, sum);
        }
    }
}
