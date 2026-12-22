// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0x120e280 Function120e280
// CI hash: 0x120e280 ?Function120e280@@YAMMM@Z
// Recipe: reconstruction/recipes/o2-fpfast.json
// Recipe reason: the angle range tests match only under the fast floating-point recipe.
// Adapted bodies: none
#include "FreeFunction_120e280.h"

// An angle brought into the range from -pi to pi, divided by the time step; zero without a time step.
float Function120e280(float angle, float timeStep)
{
    if (timeStep > 0.0f) {
        return NormalizeSignedAngle(angle) / timeStep;
    }
    return 0.0f;
}
