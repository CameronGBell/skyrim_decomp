// Source exposure: mixed (the pinned image listing; CrashLogger PDB names and community names through the included headers).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// Adapted bodies: the last statement repeats that of Function1188340 of the merged unmapped/support/FreeFunction_1188340.cpp.
// 0x11887a0 Function11887a0
#include "FreeFunction_11887a0.h"

// guess: hands a colour transform to the shaders. First the factors of red, green, blue and alpha are written, then what is added to them.
// guess: the added numbers go from 0 to 255 in the transform and from 0 to 1 in the buffer.
void Function11887a0(RendererState_1188340* a_self, const Cxform* a_transform)
{
    constexpr float kScale = 1.0f / 255.0f;
    float           constants[8];
    constants[0] = a_transform->matrix[0][0];
    constants[1] = a_transform->matrix[1][0];
    constants[2] = a_transform->matrix[2][0];
    constants[3] = a_transform->matrix[3][0];
    constants[4] = a_transform->matrix[0][1] * kScale;
    constants[5] = a_transform->matrix[1][1] * kScale;
    constants[6] = a_transform->matrix[2][1] * kScale;
    constants[7] = a_transform->matrix[3][1] * kScale;
    a_self->deviceContext498->UpdateSubresource(a_self->resource3B0, 0u, nullptr, constants, 0u, 0u);
}
