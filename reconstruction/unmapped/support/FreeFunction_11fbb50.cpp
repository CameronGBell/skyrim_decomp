// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x11fbb50 Function11fbb50
// Adapted bodies: none.
#include "FreeFunction_11fbb50.h"

#include <cmath>

// Tests 2D XY intersection of segments (a_p0, a_p1) and (a_q0, a_q1) with tolerance a_eps, writing the interpolated 3D hit point and endpoint-touch flags.
bool Function11fbb50(
    const Vec3_11fbb50& a_p0,
    const Vec3_11fbb50& a_p1,
    const Vec3_11fbb50& a_q0,
    const Vec3_11fbb50& a_q1,
    float               a_eps,
    Vec3_11fbb50&       a_outPoint,
    bool&               a_outTouch0,
    bool&               a_outTouch1)
{
    const float areaQ1 = (a_p0.x - a_q1.x) * (a_p1.y - a_q1.y) - (a_p1.x - a_q1.x) * (a_p0.y - a_q1.y);
    const float areaQ0 = (a_p0.x - a_q0.x) * (a_p1.y - a_q0.y) - (a_p1.x - a_q0.x) * (a_p0.y - a_q0.y);
    const float areaP0 = (a_q0.x - a_p0.x) * (a_q1.y - a_p0.y) - (a_q0.y - a_p0.y) * (a_q1.x - a_p0.x);
    const float areaP1 = (areaP0 + areaQ0) - areaQ1;

    const float epsSq = a_eps * a_eps;
    const float prodQ = areaQ0 * areaQ1;
    const bool  nearQ = prodQ < epsSq;
    bool        hit;
    if (prodQ < -epsSq && areaP1 * areaP0 < -epsSq) {
        hit = true;
        const float t = areaP0 / (areaP0 - areaP1);
        a_outPoint = (a_p1 - a_p0) * t + a_p0;
        a_outTouch0 = false;
        a_outTouch1 = false;
    } else if (nearQ) {
        a_outTouch0 = std::fabs(areaP0) < a_eps;
        a_outTouch1 = std::fabs(areaP1) < a_eps;
        if (a_outTouch1 || a_outTouch0) {
            hit = true;
            const float t = areaP0 / (areaP0 - areaP1);
            a_outPoint = (a_p1 - a_p0) * t + a_p0;
        } else {
            hit = false;
        }
    } else {
        hit = false;
    }

    return hit;
}
