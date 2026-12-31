// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing; CrashLogger PDB names through hkMotionState_b4f6a0.h; through hkpCdBody_b3fce0.h and VectorLength.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-fpfast-noeh-root-includes.json
// 0xc02200 SampleTransformRough_c02200
// CI hash: 0xc02200 ?SampleTransformRough_c02200@@YAXAEBUhkSweptTransform@@MAEAUhkTransform@@@Z
// 0xc023c0 SampleTransform_c023c0
// CI hash: 0xc023c0 ?SampleTransform_c023c0@@YAXAEBUhkSweptTransform@@MAEAUhkTransform@@@Z
// 0xc02580 SampleTransform_c02580
// CI hash: 0xc02580 ?SampleTransform_c02580@@YAXAEBUhkSweptTransform@@MMAEAUhkTransform@@@Z
// Adapted bodies: none
#include "FreeFunction_c02200.h"

// Mixes both rotations lane by lane and scales the result, which is quick but turns faster in the middle of the step.
void SampleTransformRough_c02200(const hkSweptTransform& a_swept, float a_time, hkTransform& a_out)
{
    // The first center of mass holds the start of the step, the second one the inverse of its duration.
    const SimdReal fraction((a_time - a_swept.centerOfMass0(3)) * a_swept.centerOfMass1(3));

    hkVector4 rotation;
    Interpolate(rotation, a_swept.rotation0.quad, a_swept.rotation1.quad, fraction);
    VectorLength::Normalize4(rotation);
    SetRotation(a_out, rotation);

    Interpolate(a_out.translation, a_swept.centerOfMass0.quad, a_swept.centerOfMass1.quad, fraction);
    MoveToOrigin(a_out, a_swept.centerOfMassLocal);
}

// Goes from the first rotation to the middle one and from there to the second one, each on a straight line.
void SampleTransform_c023c0(const hkSweptTransform& a_swept, float a_time, hkTransform& a_out)
{
    const float  fraction = (a_time - a_swept.centerOfMass0(3)) * a_swept.centerOfMass1(3);
    const __m128 to = a_swept.rotation1.quad;
    const __m128 from = a_swept.rotation0.quad;

    hkVector4 rotation;
    SetHalfway(rotation, from, to);
    if (fraction < 0.5f) {
        Interpolate(rotation, from, rotation.quad, SimdReal(fraction * 2.0f));
    } else {
        Interpolate(rotation, rotation.quad, to, SimdReal(fraction * 2.0f - 1.0f));
    }
    VectorLength::Normalize4(rotation);
    SetRotation(a_out, rotation);

    Interpolate(a_out.translation, a_swept.centerOfMass0.quad, a_swept.centerOfMass1.quad, SimdReal(fraction));
    MoveToOrigin(a_out, a_swept.centerOfMassLocal);
}

// Adds the offset to the time since the start, which keeps small offsets exact when the time itself is large.
void SampleTransform_c02580(const hkSweptTransform& a_swept, float a_time, float a_offset, hkTransform& a_out)
{
    const float  fraction = ((a_time - a_swept.centerOfMass0(3)) + a_offset) * a_swept.centerOfMass1(3);
    const __m128 from = a_swept.rotation0.quad;
    const __m128 to = a_swept.rotation1.quad;

    hkVector4 rotation;
    SetHalfway(rotation, from, to);
    if (fraction < 0.5f) {
        Interpolate(rotation, from, rotation.quad, SimdReal(fraction * 2.0f));
    } else {
        Interpolate(rotation, rotation.quad, to, SimdReal(fraction * 2.0f - 1.0f));
    }
    VectorLength::Normalize4(rotation);
    SetRotation(a_out, rotation);

    Interpolate(a_out.translation, a_swept.centerOfMass0.quad, a_swept.centerOfMass1.quad, SimdReal(fraction));
    MoveToOrigin(a_out, a_swept.centerOfMassLocal);
}
