// Source exposure: mixed (community headers; CrashLogger PDB names and layouts; the pinned image listing).
// Code origin: the debug passes are reconstructed from the pinned image listing. The headers credit the pointer and reference count bodies.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x14e7b20 BSShaderProperty::UpdateDebugRenderPasses
// CI hash: 0x14e7b20 ?UpdateDebugRenderPasses@BSShaderProperty@@QEAAPEAURenderPassArray@1@PEAVBSGeometry@@W4DebugRenderMode@@@Z
// kUtilityPassBase, kPassDebugColor, kPassDebugUnk9, kReducedLevel, technique, pass, state, value, range, texture, level, lights, clamped, upper, GetLoadLevel, Clamp, a_texture, a_value, a_min, a_max: GUESS(low)
// Adapted bodies: none in this file; the pointer helpers follow gamebryo/nimain/NiPointer.h; the reference counting is in the included gamebryo/nimain/NiRefObject.h, which credits it
#include "BSShaderProperty_14e7b20.h"

namespace
{
// The first pass number of the utility shader, and the bits that select its debug colouring.
constexpr std::uint32_t kUtilityPassBase = 0x2B;
constexpr std::uint32_t kPassDebugColor = 0x20000;
constexpr std::uint32_t kPassDebugUnk9 = 0x40000;

// The entry of the level table that reduced textures of level 6 use.
constexpr std::uint32_t kReducedLevel = 7;

// The load level of a texture; reduced textures of level 6 count as one more.
inline std::uint32_t GetLoadLevel(const NiTexture& a_texture)
{
    std::uint32_t level = a_texture.loadLevel;
    if (level == 6 && a_texture.IsReduced()) {
        level = kReducedLevel;
    }
    return level;
}

// Keeps a value inside the given limits.
inline std::uint32_t Clamp(std::uint32_t a_value, std::uint32_t a_min, std::uint32_t a_max)
{
    const std::uint32_t upper = a_value < a_max ? a_value : a_max;
    return upper > a_min ? upper : a_min;
}
}

// Points the debug pass at the shape and stores how far the measured value is along its scale, as a byte.
BSShaderProperty::RenderPassArray* BSShaderProperty::UpdateDebugRenderPasses(BSGeometry* a_geometry, DebugRenderMode a_mode)
{
    const std::uint32_t technique = GetUtilityTechnique();
    if (technique != 0) {
        if (!debugRenderPassList.head) {
            debugRenderPassList.AppendNew(nullptr, nullptr, nullptr, 0, 0, nullptr, nullptr, nullptr, nullptr);
        }
        BSRenderPass* const pass = debugRenderPassList.head;
        if (pass->shader != g_utilityShader) {
            pass->shader = g_utilityShader;
            pass->shaderProperty = this;
            pass->geometry = a_geometry;
        }
        pass->passEnum = (technique | (a_mode != DebugRenderMode::kUnk9 ? kPassDebugColor : kPassDebugUnk9)) + kUtilityPassBase;

        const std::uint32_t state = static_cast<std::uint32_t>(a_mode) << 8;
        if (lastRenderPassState != state || (lightData && lightData->lightListChanged) ||
            a_mode == DebugRenderMode::kTextureLevel || a_mode == DebugRenderMode::kFade) {
            std::uint32_t value = 0;
            std::uint32_t range = 1;
            switch (a_mode) {
            case DebugRenderMode::kAllLights:
                if (const BSShaderPropertyLightData* const lights = lightData) {
                    value = lights->CountShadowLights(this) + lights->GetLightCount();
                    range = 7;
                }
                break;
            case DebugRenderMode::kLights:
                if (!lightData) {
                    break;
                }
                value = lightData->GetLightCount();
                range = 7;
                break;
            case DebugRenderMode::kShadowLights:
                if (lightData) {
                    value = lightData->CountShadowLights(this);
                    range = 4;
                }
                break;
            case DebugRenderMode::kTextureLevel:
                if (lightData) {
                    NiPointer<NiSourceTexture> texture(GetBaseTexture());
                    if (texture) {
                        value = g_textureLevelValues[GetLoadLevel(*texture)];
                        range = 7;
                    }
                }
                break;
            case DebugRenderMode::kFade:
                if (lightData) {
                    range = 255;
                    value = static_cast<std::uint32_t>((1.0f - fadeNode->GetCurrentFade()) * 255.0f);
                }
                break;
            case DebugRenderMode::kPassCount:
                value = renderPassList.GetPassCount();
                range = 5;
                break;
            case DebugRenderMode::kUnk9:
                range = 1;  // nothing is measured for this view
                break;
            }
            const std::uint32_t clamped = Clamp(value, 0, range);
            pass->extraParam = static_cast<std::uint8_t>(static_cast<float>(clamped) / static_cast<float>(range) * 255.0f);
            lastRenderPassState = state;
        }
    }
    return &debugRenderPassList;
}
