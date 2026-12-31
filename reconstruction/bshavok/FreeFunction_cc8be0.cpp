// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing, community declarations and sibling references through VectorMath_aa7300.h and hkpCdBody_b3fce0.h).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-fpfast-noeh-reconstruction.json
// 0xcc8be0 VisitFacet
// Adapted bodies: none.
#include "FreeFunction_cc8be0.h"

// guess: Walks the neighboring facets, narrowing the distance interval and linking the boundary edges.
int VisitFacet(FacetSearch& a_search, SearchFacet* a_face, const hkVector4& a_point, int& a_count, SearchEdge*& a_start)
{
    constexpr float kTolerance = 1.0e-7f;  // Margin for raising the lower bound.
    constexpr float kDiscarded = 3.40282002e38f;  // guess: marks a processed facet as distant.
    constexpr int kVisit = 1;
    constexpr int kBoundary = 2;
    constexpr int kStop = 4;
    constexpr int kFailed = 2;

    int result = 0;
    for (int i = 0; i < 3; ++i) {
        auto* edge = a_face->edges[i].opposite;
        auto* neighbor = edge->face;
        int side = neighbor->state;
        if (!side) {
            const auto offset = _mm_sub_ps(a_point.quad, neighbor->edges[0].vertex->position.quad);  // vector from the first vertex
            float distanceToPlane;
            _mm_store_ss(&distanceToPlane, Dot3(offset, neighbor->normal.quad));  // projection along the facet normal
            side = kVisit;
            if (distanceToPlane > a_search.lower) {
                if (distanceToPlane < a_search.upper) {
                    a_search.upper = distanceToPlane;
                }
            } else {
                distanceToPlane += kTolerance;
                if (distanceToPlane > a_search.lower) {
                    a_search.lower = distanceToPlane;
                }
                side = kBoundary;
            }
            if (a_search.upper <= a_search.lower) {
                side = kStop;
            }
            neighbor->state = side;
            if (side == kVisit) {
                result = VisitFacet(a_search, neighbor, a_point, a_count, a_start);
                if (result == kFailed) {
                    break;
                }
                continue;
            }
            if (side == kStop) {
                result = kFailed;
                break;
            }
        }
        if (side == kBoundary) {
            edge->vertex->boundary = edge;
            ++a_count;
            a_start = edge;
        }
    }
    a_face->distance = kDiscarded;
    if (a_search.count >= FacetSearch::kCapacity) {
        return kFailed;
    }
    a_search.facets[a_search.count++] = a_face;
    return result;
}
