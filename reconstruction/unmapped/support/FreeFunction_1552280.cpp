// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1552280 Function1552280
// Adapted bodies: none
#include "FreeFunction_1552280.h"

// Selects shader programs and updates renderer shadow state for the given technique identifier.
bool Function1552280(void* a_self, std::uint32_t a_technique)
{
    std::uint32_t mode = 0;
    switch (a_technique) {
    case 0x5C000000u:
        mode = 0;
        break;
    case 0x5C00005Eu:
        mode = 8;
        break;
    case 0x5C000060u:
        mode = 3;
        break;
    case 0x5C000062u:
        mode = 4;
        break;
    case 0x5C000063u:
        mode = 5;
        break;
    case 0x5C000064u:
        mode = 6;
        break;
    case 0x5C000061u:
        mode = 7;
        break;
    case 0x5C00005Fu:
        mode = 2;
        break;
    case 0x5C006072u:
        mode = 1;
        break;
    default:
        break;
    }

    const std::uint32_t vs = GetVertexShader_1552280(mode);
    const std::uint32_t ps = GetPixelShader_1552280(mode);
    const bool          ok = SetupShaders_1552280(a_self, vs, ps, 0);
    if (ok) {
        g_shaderMode_tls_0x9f0 = mode;
        g_shadowState_1552280.SetDepthStencilMode(1);

        switch (mode) {
        case 0:
            g_shadowState_1552280.SetAlphaBlendExtraMode(0);
            break;
        case 1:
            g_shadowState_1552280.SetDepthStencilMode(0);
            g_shadowState_1552280.SetAlphaBlendMode(2);
            g_shadowState_1552280.SetAlphaBlendExtraMode(0xB);
            break;
        case 2:
            g_shadowState_1552280.SetAlphaTest(1);
            g_shadowState_1552280.SetAlphaBlendExtraMode(0);
            g_shadowState_1552280.SetDepthStencilMode(3);
            g_shadowState_1552280.SetCullMode(3);
            break;
        case 3:
            g_shadowState_1552280.SetAlphaBlendMode(2);
            break;
        case 4:
        case 5:
        case 6:
        case 7:
            g_shadowState_1552280.SetAlphaBlendMode(1);
            g_shadowState_1552280.SetCullMode(2);
            break;
        case 8:
            g_shadowState_1552280.SetAlphaBlendMode(1);
            break;
        default:
            break;
        }

        TextureHolder_1552280* const holder = g_renderTargetMgr_1552280->textureHolder;
        void* const                  view = holder != nullptr ? holder->view : nullptr;
        if (g_shadowState_1552280.textureView != view) {
            g_shadowState_1552280.textureView = view;
            g_shadowState_1552280.vertexDescFlags |= 4u;
        }
        if (g_shadowState_1552280.samplerAddressMode != 3u) {
            g_shadowState_1552280.samplerAddressMode = 3u;
            g_shadowState_1552280.samplerFlags |= 4u;
        }
        if (g_shadowState_1552280.samplerFilterMode != 0u) {
            g_shadowState_1552280.samplerFilterMode = 0u;
            g_shadowState_1552280.samplerFlags |= 4u;
        }
    }

    return ok;
}
