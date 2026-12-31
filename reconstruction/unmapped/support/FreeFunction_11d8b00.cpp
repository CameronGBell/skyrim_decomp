// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast.json
// Recipe reason: float equality comparison omits the NaN parity branch under fast floating-point semantics.
// 0x11d8b00 Function11d8b00
// Adapted bodies: none
#include "FreeFunction_11d8b00.h"

// Evaluates the spline at a_param into a_out, clamping to the last knot when out of range and returning whether a_param was in bounds.
bool Function11d8b00(const Spline_11d8b00* a_self, float a_param, Vec3_11d8b00& a_out)
{
    const std::int32_t index = static_cast<std::int32_t>(a_param);
    const std::int32_t lastIndex = static_cast<std::int32_t>(a_self->knots.count) - 1;
    bool inRange = index >= 0;
    const float frac = a_param - static_cast<float>(index);
    if (inRange) {
        if (index < lastIndex) {
            Segment_11d8b00 segment;
            const Knot_11d8b00* knots = a_self->knots.data;
            const Knot_11d8b00& k0 = knots[static_cast<std::uint32_t>(index)];
            const Knot_11d8b00& k1 = knots[static_cast<std::uint32_t>(index + 1)];
            segment.Init(k0.pos, k0.tangent, k1.pos, k1.tangent);
            segment.Evaluate(frac, a_out);
        } else {
            a_out = a_self->knots.data[static_cast<std::uint32_t>(lastIndex)].pos;
            inRange = index == lastIndex && frac == 0.0f;
        }
    } else {
        a_out = a_self->knots.data[static_cast<std::uint32_t>(lastIndex)].pos;
    }
    return inRange;
}
