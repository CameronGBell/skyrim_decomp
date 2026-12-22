// Recipe: reconstruction/recipes/o2-fpfast.json
// Source exposure: mixed (CrashLogger PDB names and the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xf79610 NiBSplineCompPoint3Interpolator::Update3_140CE66C0
// Adapted bodies: none
#include "NiBSplineCompPoint3Interpolator_f79610.h"

// Evaluates the compressed point3 B-spline at a_time if changed and writes the cached result.
bool NiBSplineCompPoint3Interpolator::Update3_140CE66C0(float a_time, void* a_interpTarget, Point3F79610* a_value)
{
    (void)a_interpTarget;
    if (a_time == lastTime10) {
        a_value->x = value30.x;
        a_value->y = value30.y;
        a_value->z = value30.z;
        return true;
    }
    if (handle3C != 0xFFFFu) {
        Point3F79610 sample;
        const float t = (a_time - startTime18) / (endTime1C - startTime18);
        splineData20->EvalCompPoint3F77460(t, &sample, 3u, basisData28, handle3C, bias40, multiplier44);
        value30.x = sample.x;
        value30.y = sample.y;
        value30.z = sample.z;
    }
    a_value->x = value30.x;
    a_value->y = value30.y;
    a_value->z = value30.z;
    lastTime10 = a_time;
    return true;
}
