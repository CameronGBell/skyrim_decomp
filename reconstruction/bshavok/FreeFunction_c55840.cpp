// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing using the shared chain and spatial vector declarations.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xc55840 SelectAngularLimit
// Adapted bodies: none.
#include "FreeFunction_c55840.h"

// Propagate the solution backwards and mark the unflagged axis furthest outside its bounds.
void SelectAngularLimit(const ArticulatedChain_c55760& a_chain, int& a_body, int& a_axis, float& a_value)
{
    constexpr float kTolerance = 1.05f;
    constexpr int kUpper = 1;
    constexpr int kLower = 3;
    // The forward sweep leaves its initial value before the body results.
    const SpatialVec_c55760* values = a_chain.solution + 1;
    SpatialVec_c55760 result;
    result.linear = _mm_setzero_ps();  // no initial linear contribution
    result.angular = _mm_setzero_ps();  // no initial angular contribution
    float best = 0.0f;
    int selectedBody = -1;
    int selectedAxis = -1;
    for (int i = a_chain.count - 1; i >= 0; --i) {
        SpatialVec_c55760 propagated;
        MultiplySpatial_c55760(&propagated, &a_chain.bodies[i].matC, &result);
        result.linear = _mm_sub_ps(values[i].linear, propagated.linear);  // subtract all linear components
        result.angular = _mm_sub_ps(values[i].angular, propagated.angular);  // subtract all angular components
        for (int axis = 0; axis < 3; ++axis) {
            if (((a_chain.limits[i].flags >> (axis * kBitsPerAxis)) & kAxisMask) == 0) {
                const float value = result.angular.m128_f32[axis];
                const auto& bounds = a_chain.limits[i].axes[axis];
                const float under = bounds.lower * kTolerance - value;
                const float over = value - bounds.upper * kTolerance;
                float violation = over;
                if (!(over > under)) {
                    violation = under;
                }
                if (violation > best) {
                    best = violation;
                    selectedBody = i;
                    selectedAxis = axis;
                    a_value = value;
                }
            }
        }
    }
    if (selectedBody >= 0) {
        const int state = !(a_chain.limits[selectedBody].axes[selectedAxis].upper >= a_value) ? kUpper : kLower;
        a_chain.limits[selectedBody].SetAxis(selectedAxis, state);
        a_body = selectedBody;
        a_axis = selectedAxis;
    }
}
