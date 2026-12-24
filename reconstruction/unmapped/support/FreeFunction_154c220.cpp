// Source exposure: mixed (repo unit declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x154c220 Function154c220
// CI hash: 0x154c220 ?Function154c220@@YAXAEAUConstantBuffer154be50@@PEBUEmissiveView154c220@@@Z
// Adapted bodies: none.
#include "FreeFunction_154c220.h"

// Writes the property's scaled emissive colour.
void Function154c220(ConstantBuffer154be50& a_buffer, const EmissiveView154c220* a_property)
{
    const float scale = a_property->emissiveMult;
    NiColor color = *a_property->emissiveColor;
    float* constant = a_buffer.data + g_currentPixelShader->constantTable[kEmissiveColorSlot];
    color.red *= scale;
    color.green *= scale;
    color.blue *= scale;
    *reinterpret_cast<NiColor*>(constant) = color;  // three floats of the buffer
}
