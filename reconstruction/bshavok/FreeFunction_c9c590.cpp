// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (pinned image listing, community declarations, CrashLogger PDB names and layouts, sibling sources through hkMotionState_c02360.h).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xc9c590 SamplePairMotion
// Adapted bodies: none.
#include "FreeFunction_c9c590.h"

// Sample both bodies and express the points and directions in the first body's frame.
void SamplePairMotion(const PairMotion_c9c590& a_pair, float a_fraction, SampledPair_c9c590& a_result)
{
    const auto& step = *a_pair.step;
    const float time = a_fraction * step.deltaTime;
    SampleTransform_c02580(a_pair.first->sweptTransform, step.startTime, time, a_result.first);
    SampleTransform_c02580(a_pair.second->sweptTransform, step.startTime, time, a_result.second);
    a_result.relative.setMulInverseMul(a_result.first, a_result.second);
    Rotate_aa7180(a_result.normal, a_result.relative.rotation, a_pair.normal);
    SetTransformedPosition(a_result.point, a_result.relative, a_pair.point);
    a_result.normal.quad.m128_f32[3] = -a_pair.radius;

    a_result.centerA = a_pair.first->sweptTransform.centerOfMassLocal;
    const auto& axes = a_result.first.rotation;
    hkTransform inverse;
    for (int i = 0; i < 3; ++i) {
        inverse.rotation[i] = axes[i];
    }
    RotationMath::Transpose(inverse.rotation[0].quad, inverse.rotation[1].quad, inverse.rotation[2].quad);
    for (int i = 0; i < 2; ++i) {
        a_result.directions[i].quad = inverse.RotateDirection(a_pair.directions[i].quad);
    }
    SetTransformedPosition(a_result.centerB, a_result.relative, a_pair.second->sweptTransform.centerOfMassLocal);
    a_result.axis.quad = RotationMath::RotateInverse(axes[0].quad, axes[1].quad, axes[2].quad, a_pair.axis.quad);
}
