// Source exposure: mixed (repo unit declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x154be50 Function154be50
// CI hash: 0x154be50 ?Function154be50@@YAXAEAUConstantBuffer154be50@@PEBUD3DXMATRIX@@I@Z
// Adapted bodies: none.
#include "FreeFunction_154be50.h"

#include "../../bsshader/BSShaderAccumulator.h"

// Writes the eye position constant, either moved into model space or relative to the stored position.
void Function154be50(ConstantBuffer154be50& a_buffer, const D3DXMATRIX* a_matrix, std::uint32_t a_space)
{
    float* constant = a_buffer.data + g_currentVertexShader->constantTable[kEyePositionSlot];
    // the shared accumulator declaration does not name the eye position yet
    const NiPoint3* eyePosition = reinterpret_cast<const NiPoint3*>(
        BSShaderAccumulator::GetCurrentAccumulator()->unknown154 + kEyePositionOffset);

    NiPoint3* out = reinterpret_cast<NiPoint3*>(constant);  // three floats of the buffer
    if (a_space == kModelSpace)
    {
        D3DXVec3TransformCoord(out, eyePosition, a_matrix);
    }
    else
    {
        NiPoint3 relative;
        relative.x = eyePosition->x - g_point20cff5c.x;
        relative.y = eyePosition->y - g_point20cff5c.y;
        relative.z = eyePosition->z - g_point20cff5c.z;
        out->x = relative.x;
        out->y = relative.y;
        out->z = relative.z;
    }
}
