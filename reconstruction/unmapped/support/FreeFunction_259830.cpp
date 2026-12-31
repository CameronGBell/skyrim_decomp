// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x259830 Function259830
// Adapted bodies: none
#include "FreeFunction_259830.h"

#include <cmath>

// Tests whether a 2D point lies within a_radius of the segment between a_p1 and a_p2.
bool Function259830(const Point2_259830* a_p1, const Point2_259830* a_p2, const Point2_259830* a_center, float a_radius)
{
    const float radiusSq = a_radius * a_radius;
    if (a_p1 == nullptr || a_p2 == nullptr || a_center == nullptr || a_radius < 0.0f) {
        return false;
    }

    const float dx12 = a_p1->x - a_p2->x;
    const float dy12 = a_p1->y - a_p2->y;
    const float segLenSq = (dy12 * dy12) + (dx12 * dx12);

    const float dx31 = a_center->x - a_p1->x;
    const float dy31 = a_center->y - a_p1->y;
    const float dist1Sq = (dy31 * dy31) + (dx31 * dx31);

    const float dx32 = a_center->x - a_p2->x;
    const float dy32 = a_center->y - a_p2->y;
    const float dist2Sq = (dy32 * dy32) + (dx32 * dx32);

    const float sum1 = dist1Sq + segLenSq;
    if (sum1 == dist2Sq) {
        if (dist1Sq <= radiusSq) {
            return true;
        }
    } else if ((dist2Sq + segLenSq) == dist1Sq) {
        if (dist2Sq <= radiusSq) {
            return true;
        }
    } else if (sum1 > dist2Sq) {
        const float proj = (sum1 - dist2Sq) / (2.0f * std::sqrt(segLenSq));
        const float perpSq = dist1Sq - (proj * proj);
        if (perpSq <= radiusSq) {
            return true;
        }
    }

    return false;
}
