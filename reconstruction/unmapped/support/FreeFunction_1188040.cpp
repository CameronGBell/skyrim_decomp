// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// 0x1188040 Function1188040
// Adapted bodies: none.
#include "FreeFunction_1188040.h"

// Applies blend state, pixel shader, color/cxform and texture stages for a fill style.
void Function1188040(const FillStyle_1188040* a_self, Renderer_1188040* a_renderer)
{
    std::int32_t blendMode;
    if (a_self->color.alpha == 0xFF && a_renderer->blendMode <= 1 && a_self->mode != 3) {
        blendMode = 0;
    } else {
        blendMode = a_renderer->blendMode;
    }

    if (a_renderer->device490 != nullptr && !a_renderer->disableBlend) {
        const float  blendFactor[4] = { 1.0f, 1.0f, 1.0f, 1.0f };
        std::int32_t index = (static_cast<std::uint32_t>(blendMode) < 15u) ? blendMode : 0;
        a_renderer->deviceContext->OMSetBlendState(
            a_renderer->blendStates[g_blendModeTable_1aafc58[index]],
            blendFactor,
            0xFFFFFFFFu);
    }

    if (a_self->mode == 1) {
        if (a_renderer->currentPixelShader != 1) {
            a_renderer->deviceContext->PSSetShader(a_renderer->pixelShaders[1], nullptr, 0u);
            a_renderer->currentPixelShader = 1;
        }
        ColorBGRA_1188040 color = a_self->color;
        Function1188340(a_renderer, &color);
    } else if (a_self->mode == 2) {
        ColorBGRA_1188040 color = a_self->color;
        Function1188340(a_renderer, &color);
        if (a_self->fill0.texture == nullptr) {
            if (a_renderer->currentPixelShader != 0) {
                a_renderer->deviceContext->PSSetShader(a_renderer->pixelShaders[0], nullptr, 0u);
                a_renderer->currentPixelShader = 0;
            }
        } else {
            if (a_renderer->blendMode == 3 || a_renderer->blendMode == 6) {
                if (a_renderer->currentPixelShader != 3) {
                    a_renderer->deviceContext->PSSetShader(a_renderer->pixelShaders[3], nullptr, 0u);
                    a_renderer->currentPixelShader = 3;
                }
            } else {
                if (a_renderer->currentPixelShader != 2) {
                    a_renderer->deviceContext->PSSetShader(a_renderer->pixelShaders[2], nullptr, 0u);
                    a_renderer->currentPixelShader = 2;
                }
            }
            Function11887a0(a_renderer, &a_self->cxform);
            Function1188450(a_renderer, &a_self->fill0, 0u);
        }
    } else if (a_self->mode == 3) {
        std::int32_t shader;
        if (a_self->fill0.texture == nullptr) {
            shader = (a_renderer->renderMode6B0 == 3) ? 12 : 11;
        } else {
            Function1188450(a_renderer, &a_self->fill0, 0u);
            if (a_self->subMode == 1 || a_self->subMode == 2) {
                shader = 13;
            } else {
                shader = 14;
                Function1188450(a_renderer, &a_self->fill1, 1u);
            }
        }
        if (a_renderer->blendMode == 3 || a_renderer->blendMode == 6) {
            shader += 4;
        }
        Function118ff70(a_renderer, shader);
        Function11887a0(a_renderer, &a_self->cxform);
    }
}
