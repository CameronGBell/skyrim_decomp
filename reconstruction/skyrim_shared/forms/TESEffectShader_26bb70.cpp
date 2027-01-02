// Source exposure: mixed (the pinned image listing; sibling sources fnv_decomp, f4_decomp and f3_decomp; community declarations; CrashLogger PDB names; run-time type information; merged headers, labelled there).
// Code origin: adapted from the cited sibling body, corrected to the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// Adapted bodies: TESEffectShader::Function26bb70, from TESEffectShader::CopySettingsTo of fnv_decomp
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/teseffectshader.cpp:557
// color1, color2, color3: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// 0x26bb70 TESEffectShader::Function26bb70
#include "TESEffectShader_26bb70.h"

// Gives a particle shader and its blending the settings of this effect.
void TESEffectShader::Function26bb70(BSParticleShaderProperty* a_shader, NiAlphaProperty* a_alpha, NiSourceTexture* a_texture, NiSourceTexture* a_palette)
{
    if (!a_texture) {
        a_texture = g_defaultTexture3336448;
    }
    a_shader->particleShaderTexture = a_texture;
    if (HasFlag(kParticleGreyscaleColor) || HasFlag(kParticleGreyscaleAlpha)) {
        if (!a_palette) {
            a_palette = g_defaultTexture3336448;
        }
    }
    a_shader->particlePaletteTexture = a_palette;
    a_shader->particleLifetime = data.particleShaderParticleLifetime;
    a_shader->particleLifetimeVariance = data.particleShaderParticleLifetimeVariance;
    a_shader->birthPositionOffset = data.birthPositionOffset;
    a_shader->birthPositionVarianceOffset = data.birthPositionOffsetVariance;
    a_shader->initialSpeedAlongNormal = data.particleShaderInitialSpeedAlongNormal;
    a_shader->accelerationAlongNormal = data.particleShaderAccelerationAlongNormal;
    a_shader->initialSpeedAlongNormalVariance = data.particleShaderInitialSpeedAlongNormalVariance;
    a_shader->initialVelocity1 = data.particleShaderInitialVelocity1;
    a_shader->initialVelocity2 = data.particleShaderInitialVelocity2;
    a_shader->intialVelocity3 = data.particleShaderInitialVelocity3;
    a_shader->acceleration1 = data.particleShaderAcceleration1;
    a_shader->acceleration2 = data.particleShaderAcceleration2;
    a_shader->acceleration3 = data.particleShaderAcceleration3;
    a_shader->particleShaderInitialRotation = data.particleShaderInitialRotation;
    a_shader->intialRotationVariance = data.particleShaderInitialRotationVariance;
    a_shader->rotationSpeed = data.particleShaderRotationSpeed;
    a_shader->rotationSpeedVariance = data.particleShaderRotationSpeedVariance;
    a_shader->textureCountU = data.textureCountU;
    a_shader->textureCountV = data.textureCountV;
    a_shader->explosionWindSpeed = data.explosionWindSpeed;
    if (HasFlag(kParticleAnimated)) {
        a_shader->Function1532f60(true);
        a_shader->animatedStartFrame = data.particleShaderAnimatedStartFrame;
        a_shader->animatedStartFrameVariance = data.particleShaderAnimatedStartFrameVariance;
        a_shader->animatedEndFrame = data.particleShaderAnimatedEndFrame;
        a_shader->animatedEndFrameVariance = data.particleShaderAnimatedLoopStartFrame;
        a_shader->animatedLoopStartVariance = data.particleShaderAnimatedLoopStartVariance;
        a_shader->animatedFrameCount = data.particleShaderAnimatedFrameCount;
        a_shader->animatedFrameCountVariance = data.particleShaderAnimatedFrameCountVariance;
    }
    a_shader->particleGreyscaleAlpha = HasFlag(kParticleGreyscaleColor);
    a_shader->unk8B = HasFlag(kParticleGreyscaleAlpha);

    NiColorA color1 = UnpackColor(data.colorKey1);
    NiColorA color2 = UnpackColor(data.colorKey2);
    NiColorA color3 = UnpackColor(data.colorKey3);
    color1.alpha = data.colorKey1ColorAlpha;
    color2.alpha = data.colorKey2ColorAlpha;
    color3.alpha = data.colorKey3ColorAlpha;
    a_shader->colorScale = data.colorScale;
    a_shader->colorKey1 = color1;
    a_shader->colorKey2 = color2;
    a_shader->colorKey3 = color3;
    a_shader->colorKey1Time = data.colorKey1ColorKeyTime;
    a_shader->colorKey2Time = data.colorKey2ColorKeyTime;
    a_shader->colorKey3Time = data.colorKey3ColorKeyTime;
    a_shader->scaleKey1 = data.particleShaderScaleKey1;
    a_shader->scaleKey2 = data.particleShaderScaleKey2;
    a_shader->scaleKey1Time = data.particleShaderScaleKey1Time;
    a_shader->scaleKey2Time = data.particleShaderScaleKey2Time;

    a_alpha->SetAlphaBlending(true);
    a_alpha->SetSrcBlendMode(g_blendModes207ac08[static_cast<std::int32_t>(data.particleShaderSourceBlendMode)]);
    a_alpha->SetDestBlendMode(g_blendModes207ac08[static_cast<std::int32_t>(data.particleShaderDestBlendMode)]);
    a_shader->SetFlags(EShaderPropertyFlag8::kZBufferTest, g_depthModes207ac38[static_cast<std::int32_t>(data.particleShaderZTestOperation)] != BSGraphics::DepthStencilDepthMode::kDisabled);
}
