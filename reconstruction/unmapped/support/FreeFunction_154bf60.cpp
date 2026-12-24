// Source exposure: mixed (repo unit declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x154bf60 Function154bf60
// CI hash: 0x154bf60 ?Function154bf60@@YAXAEAUConstantBuffer154be50@@PEBVBSLightingShaderMaterialBase@@@Z
// Adapted bodies: none.
#include "FreeFunction_154bf60.h"

// Writes the material's scaled specular colour and its specular power.
void Function154bf60(ConstantBuffer154be50& a_buffer, const BSLightingShaderMaterialBase* a_material)
{
    float* constant = a_buffer.data + g_currentPixelShader->constantTable[kSpecularColorSlot];

    const float scale = a_material->specularColorScale;
    NiColor color = a_material->specularColor;
    color.red *= scale;
    color.green *= scale;
    color.blue *= scale;
    *reinterpret_cast<NiColor*>(constant) = color;  // three floats of the buffer
    constant[3] = a_material->specularPower;
}
