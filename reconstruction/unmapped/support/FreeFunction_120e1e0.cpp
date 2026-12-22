// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0x120e1e0 StepAngle120e1e0
// CI hash: 0x120e1e0 ?StepAngle120e1e0@@YAMMMM@Z
// Recipe: reconstruction/recipes/o2-fpfast.json
// Recipe reason: the angle range tests match only under the fast floating-point recipe.
// Adapted bodies: none
#include "FreeFunction_120e1e0.h"

// The turn from one heading to another, the short way round, divided by the time step; zero without a time step.
float StepAngle120e1e0(float current, float target, float timeStep)
{
    if (timeStep > 0.0f) {
        return NormalizeSignedAngle(target - current) / timeStep;
    }
    return 0.0f;
}
