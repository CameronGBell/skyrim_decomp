// Source exposure: binary-analysis
// Code origin: written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x1584800 Function1584800
// Function1584800, a_self, width, height, param0, w0, h0, param1, w1, h1, val, clamped: GUESS(low)

#include "FreeFunction_1584800.h"

// Updates shader constants for two passes from texture dimensions and the global blend scalar.
bool Function1584800(Effect_1584800* a_self, void*)
{
    std::int32_t width;
    std::int32_t height;
    GetDimensions_1555030(a_self->textures48[1], &width, &height);

    const float          w0 = static_cast<float>(width);
    const float          h0 = static_cast<float>(height);
    ShaderParam_1584800* param0 = a_self->params30[0];
    param0->Reset_152b1e0();
    param0->SetConstant_152b170(0u, 0.0f, 0.0f, 0.0f, 0.0f);
    param0->SetConstant_152b170(1u, 1.0f / w0, 1.0f / h0, 0.0f, 0.0f);

    GetDimensions_1555030(a_self->textures48[0], &width, &height);

    const float          w1 = static_cast<float>(width);
    const float          h1 = static_cast<float>(height);
    ShaderParam_1584800* param1 = a_self->params30[8];
    param1->Reset_152b1e0();

    const float val = g_state_1584800->value128;
    param1->SetConstant_152b170(0u, 1.0f, 0.0f, 0.0f, 0.0f);
    const float clamped = val < 1.0f ? val : 1.0f;
    param1->SetConstant_152b170(1u, 1.0f / w1, 1.0f / h1, clamped, 0.0f);
    g_lastValue_1584800 = val;
    return false;
}
