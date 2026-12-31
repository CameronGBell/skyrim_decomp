// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1579970 Function1579970
// Adapted bodies: none.
// local and parameter names: GUESS(low)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
#include "FreeFunction_1579970.h"

// Sets up the shader pass, updates its constant buffer parameters, and configures render state.
bool Function1579970(ShaderPass_1579970* a_self, std::uint32_t a_pass)
{
    const std::uint32_t techID = GetTechID_1579970(a_pass);
    const std::uint32_t vs = GetVSID_1579970(techID);
    const std::uint32_t ps = GetPSID_1579970(techID);
    const bool          ok = a_self->SetupShaders(vs, ps, 0u);
    if (ok) {
        ConstBuf_1579970* cb = g_constBuf_1579970;
        if (cb->buffer18 != nullptr) {
            MappedSubresource_1579970 mapped;
            g_d3dContext_1579970->Map(cb->buffer18, 0u, 4u, 0u, &mapped);
            cb->mappedData20 = mapped.data00;
        }

        const std::uint32_t width = g_renderer_1579970.width1C;
        const std::uint32_t height = g_renderer_1579970.height20;
        g_activeTech_1579970 = techID;

        float* dst = &cb->mappedData20[cb->floatOffset5D];
        dst[0] = 1.0f / g_scale_1579970;
        dst[1] = (static_cast<float>(width) / static_cast<float>(height)) / g_scale_1579970;
        dst[2] = 1.0f;
        dst[3] = 1.0f;

        if (techID == 4u || techID == 5u) {
            g_renderer_1579970.SetRenderTarget(1u, 0x55u, 3u, true);
        } else if (g_stateA_1579970 != 1u) {
            g_stateA_1579970 = 1u;
            if (g_stateB_1579970 != 1u) {
                g_dirtyFlags_1579970 |= 4u;
            } else {
                g_dirtyFlags_1579970 &= ~4u;
            }
        }

        if (cb->buffer18 != nullptr) {
            g_d3dContext_1579970->Unmap(cb->buffer18, 0u);
        }
        g_d3dContext_1579970->VSSetConstantBuffers(0u, 1u, &cb->buffer18);
    }
    return ok;
}
