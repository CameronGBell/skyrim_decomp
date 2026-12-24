// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1567010 BSUtilityShader::Func4_14130E890
// Adapted bodies: none.
#include "BSUtilityShader_1567010.h"

// Record a new texture view only when its binding changes.
static inline void BSUtilityShaderBind(unsigned slot, BSUtilityShaderTexture* texture)
{
    auto& state = g_utilityShaderState;
    auto* view = texture->texture ? texture->texture->view : nullptr;
    if (state.textures[slot] != view) {
        state.dirtyTextures |= 1u << slot;
        state.textures[slot] = view;
    }
}

// Track sampler changes separately from texture changes.
template <unsigned slot>
static inline void BSUtilityShaderSample(unsigned address, unsigned filter)
{
    auto& state = g_utilityShaderState;
    if (state.address[slot] != address) {
        state.dirtySamplers |= 1u << slot;
        state.address[slot] = address;
    }
    if (state.filter[slot] != filter) {
        state.dirtySamplers |= 1u << slot;
        state.filter[slot] = filter;
    }
}

// Upload material transforms, tint and alpha and select textures for the active technique.
void BSUtilityShader::Func4_14130E890(BSUtilityShaderMaterial* material)
{
    auto* vertex = g_utilityShaderVertex;
    auto* pixel = g_utilityShaderPixel;
    auto& transform = vertex->constants;
    transform.Begin();
    BSUtilityShaderBuffer* constants;
    if (pixel) {
        constants = &pixel->constants;
        constants->Begin();
    } else {
        constants = nullptr;
    }

    constexpr unsigned textured = 0x2040080;
    constexpr unsigned alpha = 0x200;
    constexpr unsigned tint = 0x20000000;
    if ((technique & 2) && (technique & (textured | alpha))) {
        float* uv = transform.data + vertex->transform;
        uv[0] = material->offset[g_utilityShaderIndex].u;
        uv[1] = material->offset[g_utilityShaderIndex].v;
        uv[2] = material->scale[g_utilityShaderIndex].u;
        uv[3] = material->scale[g_utilityShaderIndex].v;

        if (technique & textured) {
            unsigned clamp = 0;
            BSUtilityShaderTexture* texture = nullptr;
            if (material->methods->kind(material) == 2) {
                auto* lighting = static_cast<BSUtilityShaderLighting*>(material);
                clamp = lighting->clamp;
                texture = lighting->diffuse;
            } else if (material->methods->kind(material) == 1) {
                auto* effect = static_cast<BSUtilityShaderEffect*>(material);
                clamp = effect->clamp;
                texture = effect->source;
            }
// NOTE: original assumes a pixel stage for tint and alpha techniques.
            if (technique & tint) {
                auto* effect = static_cast<BSUtilityShaderEffect*>(material);
                float* color = constants->data + pixel->tint;
                color[0] = effect->color[0] * effect->intensity;
                color[1] = effect->color[1] * effect->intensity;
                color[2] = effect->color[2] * effect->intensity;
                color[3] = effect->color[3];
                BSUtilityShaderBind(7, effect->grayscale);
                BSUtilityShaderSample<7>(0, 1);
            }
// NOTE: original expects a supported material with a source texture.
            BSUtilityShaderBind(0, texture);
            BSUtilityShaderSample<0>(clamp, 3);
        }
        if (technique & alpha) {
            auto* lighting = static_cast<BSUtilityShaderLighting*>(material);
            BSUtilityShaderBind(1, lighting->diffuse);
            BSUtilityShaderSample<1>(lighting->clamp, 3);
            constants->data[pixel->alpha] = lighting->threshold;
        }
    }

    if (constants) {
        transform.End();
        constants->End();
        g_utilityShaderContext->api->setVertex(g_utilityShaderContext, 1, 1, &transform.resource);
        g_utilityShaderContext->api->setPixel(g_utilityShaderContext, 1, 1, &constants->resource);
    } else {
        transform.End();
        g_utilityShaderContext->api->setVertex(g_utilityShaderContext, 1, 1, &transform.resource);
    }
}
