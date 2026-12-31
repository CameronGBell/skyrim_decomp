// Source exposure: mixed (community declarations; the image's run-time type information; CrashLogger PDB names; the pinned image listing; declarations of unmapped/support/FreeFunction_1015570.h, unmapped/support/FreeFunction_15401b0.h, unmapped/support/ImageSpaceShaderParam_152ae10.h, bsshader/BSImagespaceShaderISBlur_158ad50.h, bsshader/BSImagespaceShader_1565090.h, bsshader/ImageSpaceEffect_1553b90.h, bsshader/Renderer_1008c40.h and bsshader/State_ea270.h, labelled there).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x153e620 Owner_15401b0::Render
// CI hash: 0x153e620 ?Render@Owner_15401b0@@QEAAHHH@Z
// Labels: Owner_15401b0_153e620.h.
// Adapted bodies: none
#include "Owner_15401b0_153e620.h"

#include <algorithm>
#include <cmath>
#include <cstring>
#include <intrin.h>

namespace
{
    // Rounds up to a whole number.
    inline float Ceil(float a_value)
    {
        const std::int32_t whole = static_cast<std::int32_t>(a_value);
        float result = static_cast<float>(whole);
        if (result - a_value < 0.0f) {
            result += 1.0f;
        }
        return result;
    }

    // Makes a target the one that is drawn to, over its whole size.
    inline void SetDrawTarget(std::int32_t a_target)
    {
        g_renderTargetManager.SetRenderTarget(0, a_target, 3, false);
        BSGraphics::g_renderer.UpdateViewPort(0, 0, true);
    }

    // The passes read the first texture with their own way of filtering and put the usual one back.
    inline void SetPassSampler()
    {
        BSGraphics::g_shadowState.SetTextureAddressMode(0, 4);
        BSGraphics::g_shadowState.SetTextureFilterMode(0, 1);
    }

    // Puts the usual address and filter modes back.
    inline void RestoreSampler()
    {
        BSGraphics::g_shadowState.SetTextureAddressMode(0, 0);
        BSGraphics::g_shadowState.SetTextureFilterMode(0, 3);
    }

    // The size of one texel of a target, as fractions of the whole picture.
    template <class T>
    inline void SetTexelSize(float (&a_texelSize)[2], T a_target)
    {
        a_texelSize[0] = 1.0f / g_renderTargetManager.renderTargetData[a_target].width;
        a_texelSize[1] = 1.0f / g_renderTargetManager.renderTargetData[a_target].height;
    }

    // A sample as one vector: where it is taken, how much it counts and an unused number.
    inline __m128 MakeSample(float a_x, float a_y, float a_weight)
    {
        // Packs the two offsets, the weight and a zero into one vector.
        return _mm_setr_ps(a_x, a_y, a_weight, 0.0f);
    }

    // Copies one packed sample into the block.
    inline void StoreSample(LensFlareSample& a_sample, __m128 a_value)
    {
        // Writes the four numbers of the vector into the offsets, the weight and the unused number of the sample.
        _mm_storeu_ps(&a_sample.x, a_value);
    }

    // Writes four samples into the block of a shader.
    inline void SetFourSamples(LensFlareSampleConstants& a_constants, __m128 a_first, __m128 a_second, __m128 a_third,
        __m128 a_fourth)
    {
        StoreSample(a_constants.samples[0], a_first);
        StoreSample(a_constants.samples[1], a_second);
        StoreSample(a_constants.samples[2], a_third);
        StoreSample(a_constants.samples[3], a_fourth);
    }

    // Lays the taps of a kernel side by side.
    template <class T>
    inline void SetHorizontalTaps(LensFlareBlurConstants& a_constants, T a_target, float a_intensity,
        const float* a_kernel)
    {
        for (std::uint32_t i = 0; i < a_constants.tapCount; ++i) {
            const float texel = 1.0f / g_renderTargetManager.renderTargetData[a_target].width;
            const float scale = std::sqrt(a_intensity);
            a_constants.taps[i][0] = texel * a_kernel[i * 4];
            a_constants.taps[i][1] = 0.0f;
            a_constants.taps[i][2] = scale * a_kernel[i * 4 + 2];
        }
    }

    // Lays the taps of a kernel one below the other.
    inline void SetVerticalTaps(LensFlareBlurConstants& a_constants, std::uint32_t a_size, float a_intensity,
        const float* a_kernel)
    {
        for (std::uint32_t i = 0; i < a_constants.tapCount; ++i) {
            const float texel = 1.0f / a_size;
            const float scale = std::sqrt(a_intensity);
            a_constants.taps[i][0] = 0.0f;
            a_constants.taps[i][1] = texel * a_kernel[i * 4];
            a_constants.taps[i][2] = scale * a_kernel[i * 4 + 2];
        }
    }

    // The same with the kernel that the table holds for a radius.
    template <class T>
    inline void SetHorizontalTaps(LensFlareBlurConstants& a_constants, T a_target, float a_intensity,
        std::uint32_t a_radius)
    {
        for (std::uint32_t i = 0; i < a_constants.tapCount; ++i) {
            const float texel = 1.0f / g_renderTargetManager.renderTargetData[a_target].width;
            const float scale = std::sqrt(a_intensity);
            a_constants.taps[i][0] = texel * g_iblfBlurKernels[a_radius - 1][i * 4];
            a_constants.taps[i][1] = 0.0f;
            a_constants.taps[i][2] = scale * g_iblfBlurKernels[a_radius - 1][i * 4 + 2];
        }
    }

    inline void SetVerticalTaps(LensFlareBlurConstants& a_constants, std::uint32_t a_size, float a_intensity,
        std::uint32_t a_radius)
    {
        for (std::uint32_t i = 0; i < a_constants.tapCount; ++i) {
            const float texel = 1.0f / a_size;
            const float scale = std::sqrt(a_intensity);
            a_constants.taps[i][0] = 0.0f;
            a_constants.taps[i][1] = texel * g_iblfBlurKernels[a_radius - 1][i * 4];
            a_constants.taps[i][2] = scale * g_iblfBlurKernels[a_radius - 1][i * 4 + 2];
        }
    }

    // Draws one pass of the repeated blur and takes its source away, so that the next pass can draw to it.
    inline void DrawBlur(Owner_15401b0& a_effect, const LensFlareBlurConstants& a_constants)
    {
        a_effect.blurShader->Function158ad50(&a_constants);
        a_effect.blurShader->Render(nullptr);
        BSGraphics::g_shadowState.SetTexture(0, nullptr);
        BSGraphics::SetDirtyStates(false);
    }
}

// Adds the lens flares of the source picture to the high dynamic range picture: finds the lights, blends them with
// those of the last frame, blurs them in three sizes and draws the results. Returns the target that holds the picture.
std::int32_t Owner_15401b0::Render(std::int32_t a_sourceTarget, std::int32_t a_destTarget)
{
    using BSGraphics::g_renderer;
    using BSGraphics::g_shadowState;
    constexpr std::int32_t kISCopyDynamicFetchDisabled = 0x23;

    if (!enabled) {
        return a_sourceTarget;
    }

    g_imageSpaceManager->unk190->unk18 = true;
    g_shadowState.SetDepthStencilRenderTarget(0, 3, 0);
    for (std::uint32_t i = 0; i <= 7; ++i) {
        g_renderTargetManager.SetRenderTarget(i, RENDER_TARGETS::kNONE, 3, true);
    }
    g_renderTargetManager.SetDepthStencilRenderTarget(RENDER_TARGETS::kNONE, 3, 0, false);
    g_renderer.UpdateRenderTargetsAndStates(false);

    // Every history is kept in two targets: this frame writes the one that the last frame did not.
    const std::uint32_t current = g_graphicsState.frameCount & 1;
    const std::int32_t previous = ~g_graphicsState.frameCount & 1;
    const std::uint32_t quarterTarget = RENDER_TARGETS::kIBLENSFLARES_DOWNSAMPLE_4X_4X_PING + current;
    const std::int32_t previousQuarter = RENDER_TARGETS::kIBLENSFLARES_DOWNSAMPLE_4X_4X_PING + previous;
    const std::uint32_t anamorphicTarget = RENDER_TARGETS::kIBLENSFLARES_DOWNSAMPLE_16X_4Y_PING + current;
    const std::int32_t previousAnamorphic = RENDER_TARGETS::kIBLENSFLARES_DOWNSAMPLE_16X_4Y_PING + previous;
    const std::uint32_t anamorphicFarTarget = RENDER_TARGETS::kIBLENSFLARES_DOWNSAMPLE_32X_4Y_PING + current;
    const std::int32_t previousAnamorphicFar = RENDER_TARGETS::kIBLENSFLARES_DOWNSAMPLE_32X_4Y_PING + previous;
    const std::uint32_t bloomTarget = RENDER_TARGETS::kIBLENSFLARES_DOWNSAMPLE_16X_16X_PING + current;
    const std::int32_t previousBloom = RENDER_TARGETS::kIBLENSFLARES_DOWNSAMPLE_16X_16X_PING + previous;

    if (!ready31) {
        Function15401b0(this);
        g_renderer.SetClearColors(0.0f, 0.0f, 0.0f, 0.0f);
        g_renderTargetManager.SetRenderTarget(0, previousQuarter, 3, true);
        g_renderer.ClearRenderTargetViewNone();
        g_renderTargetManager.SetRenderTarget(0, previousAnamorphic, 3, true);
        g_renderer.ClearRenderTargetViewNone();
        g_renderTargetManager.SetRenderTarget(0, previousAnamorphicFar, 3, true);
        g_renderer.ClearRenderTargetViewNone();
        g_renderTargetManager.SetRenderTarget(0, previousBloom, 3, true);
        g_renderer.ClearRenderTargetViewNone();
        g_renderer.SetClearColorFromArray();
    }

    LensFlareSampleConstants sampleConstants;
    std::memset(&sampleConstants, 0, sizeof(sampleConstants));

    // Four samples around the middle of a texel, for both forms of the first step.
    const __m128 upperLeft = MakeSample(-1.0f, -1.0f, 0.25f);
    const __m128 lowerLeft = MakeSample(-1.0f, 1.0f, 0.25f);
    const __m128 upperRight = MakeSample(1.0f, -1.0f, 0.25f);
    const __m128 lowerRight = MakeSample(1.0f, 1.0f, 0.25f);

    if (g_iblfUseComputeShader) {
        LensFlareComputeConstants constants;
        std::memset(constants.samples, 0, sizeof(constants.samples));
        constants.sampleCount = 4;
        constants.unk0C = 1;
        constants.ratios[0] = g_graphicsState.GetDynamicWidthRatio();
        constants.ratios[1] = g_graphicsState.GetDynamicHeightRatio();
        constants.ratios[2] = g_graphicsState.GetDynamicPreviousWidthRatio();
        constants.ratios[3] = g_graphicsState.GetDynamicPreviousHeightRatio();
        const float inset = !g_graphicsState.dynamicResolutionLock ?
            (g_graphicsState.unk66 ? g_ratioInset20d0510 : g_ratioInset20d04f8) : 0.0f;
        constants.limits[0] = g_graphicsState.GetDynamicWidthRatio() - inset;
        constants.limits[1] = g_graphicsState.GetDynamicHeightRatio();
        constants.limits[2] = g_graphicsState.GetDynamicPreviousWidthRatio() - inset;
        constants.limits[3] = g_graphicsState.GetDynamicPreviousHeightRatio();
        SetTexelSize(constants.texelSize, a_sourceTarget);
        SetFourSamples(constants, upperLeft, lowerLeft, upperRight, lowerRight);

        g_renderer.UpdateOrAssignCSUnorderedAccessView(0, quarterTarget);
        g_renderer.UpdateOrAssignShadowCSTexture(0, a_sourceTarget);
        g_renderer.UpdateOrAssignShadowCSTexture(1, previousQuarter);
        g_renderer.UpdateOrAssignShadowCSTexture(2, RENDER_TARGETS::kMOTION_VECTOR);
        g_renderer.SetComputeSamplerMode(0, 0, 1);
        g_renderer.UpdateComputeConstants(&constants, sizeof(constants));
        const std::uint32_t width = static_cast<std::uint32_t>(Ceil(
            g_renderTargetManager.renderTargetData[RENDER_TARGETS::kIBLENSFLARES_LIGHTS_FILTER].width *
                g_graphicsState.GetDynamicWidthRatio()));
        const std::uint32_t height = static_cast<std::uint32_t>(Ceil(
            g_renderTargetManager.renderTargetData[RENDER_TARGETS::kIBLENSFLARES_LIGHTS_FILTER].height *
                g_graphicsState.GetDynamicHeightRatio()));
        const std::uint32_t groups = (width * constants.sampleCount + 1023) >> 10;
        computeShader->DispatchComputeShader(groups, height, 1);
        g_renderer.UpdateOrAssignCSUnorderedAccessView(0, RENDER_TARGETS::kNONE);
        g_renderer.UpdateOrAssignShadowCSTexture(0, RENDER_TARGETS::kNONE);
        g_renderer.UpdateOrAssignShadowCSTexture(1, RENDER_TARGETS::kNONE);
        g_renderer.UpdateOrAssignShadowCSTexture(2, RENDER_TARGETS::kNONE);
        g_renderer.SetComputeSamplerMode(0, 0, 3);
    } else {
        sampleConstants.sampleCount = 4;
        sampleConstants.unk0C = 1;
        SetFourSamples(sampleConstants, upperLeft, lowerLeft, upperRight, lowerRight);
        SetTexelSize(sampleConstants.texelSize, a_sourceTarget);
        g_renderTargetManager.SetRenderTarget(0, quarterTarget, 3, true);
        g_shadowState.SetTexture(0, g_renderer.data.renderTargets[a_sourceTarget].SRV);
        g_shadowState.SetTexture(1, g_renderer.data.renderTargets[previousQuarter].SRV);
        g_shadowState.SetTexture(2, g_renderer.data.renderTargets[RENDER_TARGETS::kMOTION_VECTOR].SRV);
        sampleShader->SetConstants(&sampleConstants);
        SetPassSampler();
        sampleShader->Render(nullptr);
        RestoreSampler();
    }

    SetDrawTarget(RENDER_TARGETS::kIBLENSFLARES_LIGHTS_FILTER);
    g_shadowState.SetTexture(0, g_renderer.data.renderTargets[quarterTarget].SRV);
    LensFlareLightsConstants lightsConstants = {};
    lightsConstants.rangeDownshift = g_iblfLightsRangeDownshift;
    lightsConstants.intensity = g_iblfIntensity;
    SetTexelSize(lightsConstants.texelSize, quarterTarget);
    lightsConstants.unk30 = 1.0f;
    lightsShader->SetConstants(&lightsConstants);
    SetPassSampler();
    lightsShader->Render(nullptr);
    RestoreSampler();

    SetDrawTarget(anamorphicTarget);
    g_shadowState.SetTexture(0, g_renderer.data.renderTargets[RENDER_TARGETS::kIBLENSFLARES_LIGHTS_FILTER].SRV);
    g_shadowState.SetTexture(1, g_renderer.data.renderTargets[previousAnamorphic].SRV);
    g_shadowState.SetTexture(2, g_renderer.data.renderTargets[RENDER_TARGETS::kMOTION_VECTOR].SRV);
    {
        LensFlareSampleConstants constants;
        std::memset(constants.samples, 0, sizeof(constants.samples));
        constants.unk0C = 1;
        const LensFlareSample samples[4] = {
            { -1.5f, 0.0f, 0.25f, 0.0f },
            { -0.5f, 0.0f, 0.25f, 0.0f },
            { 0.5f, 0.0f, 0.25f, 0.0f },
            { 1.5f, 0.0f, 0.25f, 0.0f }
        };
        std::memcpy(constants.samples, samples, sizeof(samples));
        constants.sampleCount = 4;
        SetTexelSize(constants.texelSize, RENDER_TARGETS::kIBLENSFLARES_LIGHTS_FILTER);
        sampleShader->SetConstants(&constants);
        SetPassSampler();
        sampleShader->Render(nullptr);
        RestoreSampler();
    }

    SetDrawTarget(RENDER_TARGETS::kIBLENSFLARES_DOWNSAMPLE_16X_4Y_BLUR);
    g_shadowState.SetTexture(0, g_renderer.data.renderTargets[anamorphicTarget].SRV);
    lightsConstants.rangeDownshift = 0.0f;
    lightsConstants.lateralRepeat = g_iblfLateralRepeat;
    lightsConstants.intensity = g_iblfIntensity;
    SetTexelSize(lightsConstants.texelSize, anamorphicTarget);
    lightsConstants.unk30 = 0.0f;
    lightsShader->SetConstants(&lightsConstants);
    SetPassSampler();
    lightsShader->Render(nullptr);
    RestoreSampler();

    SetDrawTarget(anamorphicFarTarget);
    g_shadowState.SetTexture(0,
        g_renderer.data.renderTargets[RENDER_TARGETS::kIBLENSFLARES_DOWNSAMPLE_16X_4Y_BLUR].SRV);
    g_shadowState.SetTexture(1, g_renderer.data.renderTargets[previousAnamorphicFar].SRV);
    g_shadowState.SetTexture(2, g_renderer.data.renderTargets[RENDER_TARGETS::kMOTION_VECTOR].SRV);
    {
        LensFlareSampleConstants constants;
        std::memset(constants.samples, 0, sizeof(constants.samples));
        constants.unk0C = 1;
        const LensFlareSample samples[2] = {
            { -0.5f, 0.0f, 0.5f, 0.0f },
            { 0.5f, 0.0f, 0.5f, 0.0f }
        };
        std::memcpy(constants.samples, samples, sizeof(samples));
        constants.sampleCount = 2;
        SetTexelSize(constants.texelSize, RENDER_TARGETS::kIBLENSFLARES_DOWNSAMPLE_16X_4Y_BLUR);
        sampleShader->SetConstants(&constants);
        SetPassSampler();
        sampleShader->Render(nullptr);
        RestoreSampler();
    }

    const std::uint32_t atLeastOne = g_iblfBloomRadius > 1u ? g_iblfBloomRadius : 1u;
    const std::uint32_t bloomRadius = atLeastOne < kBlurKernelRows ? atLeastOne : kBlurKernelRows;
    SetDrawTarget(RENDER_TARGETS::kHDR_DOWNSAMPLE0);
    g_shadowState.SetTexture(0, g_renderer.data.renderTargets[RENDER_TARGETS::kIBLENSFLARES_LIGHTS_FILTER].SRV);
    LensFlareBlurConstants blurConstants = {};
    blurConstants.unk10 = 1.0f;
    blurConstants.tapCount = 2 * bloomRadius + 1;
    SetHorizontalTaps(blurConstants, RENDER_TARGETS::kIBLENSFLARES_LIGHTS_FILTER, g_iblfBloomIntensity, bloomRadius);
    blurShader->Function158ad50(&blurConstants);
    SetPassSampler();
    blurShader->Render(nullptr);
    RestoreSampler();

    SetDrawTarget(RENDER_TARGETS::kHDR_BLURSWAP);
    g_shadowState.SetTexture(0, g_renderer.data.renderTargets[RENDER_TARGETS::kHDR_DOWNSAMPLE0].SRV);
    // BUG: original divides by the width of the source here, although the taps lie one below the other.
    SetVerticalTaps(blurConstants, g_renderTargetManager.renderTargetData[RENDER_TARGETS::kHDR_DOWNSAMPLE0].width,
        g_iblfBloomIntensity, bloomRadius);
    blurShader->Function158ad50(&blurConstants);
    SetPassSampler();
    blurShader->Render(nullptr);
    RestoreSampler();

    SetDrawTarget(bloomTarget);
    g_shadowState.SetTexture(0, g_renderer.data.renderTargets[RENDER_TARGETS::kHDR_BLURSWAP].SRV);
    g_shadowState.SetTexture(1, g_renderer.data.renderTargets[previousBloom].SRV);
    g_shadowState.SetTexture(2, g_renderer.data.renderTargets[RENDER_TARGETS::kMOTION_VECTOR].SRV);
    sampleConstants.unk0C = 1;
    SetTexelSize(sampleConstants.texelSize, RENDER_TARGETS::kHDR_BLURSWAP);
    sampleShader->SetConstants(&sampleConstants);
    SetPassSampler();
    sampleShader->Render(nullptr);
    RestoreSampler();
    g_shadowState.SetTexture(2, nullptr);
    BSGraphics::SetDirtyStates(false);

    SetDrawTarget(RENDER_TARGETS::kIBLENSFLARES_DOWNSAMPLE_16X_16X_SWAP);
    g_shadowState.SetTexture(0, g_renderer.data.renderTargets[bloomTarget].SRV);
    SetHorizontalTaps(blurConstants, bloomTarget, g_iblfBloomIntensity, bloomRadius);
    blurShader->Function158ad50(&blurConstants);
    SetPassSampler();
    blurShader->Render(nullptr);
    RestoreSampler();

    SetDrawTarget(RENDER_TARGETS::kHDR_DOWNSAMPLE1);
    g_shadowState.SetTexture(0,
        g_renderer.data.renderTargets[RENDER_TARGETS::kIBLENSFLARES_DOWNSAMPLE_16X_16X_SWAP].SRV);
    // BUG: original divides by the width of the source here, although the taps lie one below the other.
    SetVerticalTaps(blurConstants,
        g_renderTargetManager.renderTargetData[RENDER_TARGETS::kIBLENSFLARES_DOWNSAMPLE_16X_16X_SWAP].width,
        g_iblfBloomIntensity, bloomRadius);
    blurShader->Function158ad50(&blurConstants);
    SetPassSampler();
    blurShader->Render(nullptr);
    RestoreSampler();

    std::uint32_t radiusX = g_iblfBlurRadiusX;
    std::uint32_t radiusY = g_iblfBlurRadiusY;
    SetPassSampler();
    for (std::uint32_t i = 0; i < g_iblfBlurPasses; ++i) {
        SetDrawTarget(RENDER_TARGETS::kIBLENSFLARES_DOWNSAMPLE_16X_4Y_BLUR_SWAP);
        g_shadowState.SetTexture(0,
            g_renderer.data.renderTargets[RENDER_TARGETS::kIBLENSFLARES_DOWNSAMPLE_16X_4Y_BLUR].SRV);
        BSGraphics::SetDirtyStates(false);
        if (radiusX) {
            radiusX = std::min(radiusX, kBlurKernelRows);
            blurConstants.tapCount = 2 * radiusX + 1;
            SetHorizontalTaps(blurConstants, RENDER_TARGETS::kIBLENSFLARES_DOWNSAMPLE_16X_4Y_BLUR,
                g_iblfAnamorphicIntensity,
                g_iblfBlurRadiusX == kWideBlurRadius ? g_iblfWideBlurKernel : g_iblfBlurKernels[radiusX - 1]);
            DrawBlur(*this, blurConstants);
        }
        SetDrawTarget(RENDER_TARGETS::kIBLENSFLARES_DOWNSAMPLE_16X_4Y_BLUR);
        g_shadowState.SetTexture(0,
            g_renderer.data.renderTargets[RENDER_TARGETS::kIBLENSFLARES_DOWNSAMPLE_16X_4Y_BLUR_SWAP].SRV);
        if (radiusY) {
            radiusY = std::min(radiusY, kBlurKernelRows);
            blurConstants.tapCount = 2 * radiusY + 1;
            SetVerticalTaps(blurConstants,
                g_renderTargetManager.renderTargetData[RENDER_TARGETS::kIBLENSFLARES_DOWNSAMPLE_16X_4Y_BLUR_SWAP].height,
                g_iblfAnamorphicIntensity,
                g_iblfBlurRadiusY == kWideBlurRadius ? g_iblfWideBlurKernel : g_iblfBlurKernels[radiusY - 1]);
            DrawBlur(*this, blurConstants);
        }
    }
    RestoreSampler();

    SetPassSampler();
    for (std::uint32_t i = 0; i < g_iblfBlurPasses; ++i) {
        SetDrawTarget(RENDER_TARGETS::kIBLENSFLARES_DOWNSAMPLE_32X_4Y_BLUR);
        g_shadowState.SetTexture(0,
            g_renderer.data.renderTargets[i == 0 ?
            anamorphicFarTarget : RENDER_TARGETS::kIBLENSFLARES_DOWNSAMPLE_32X_4Y_BLUR_SWAP].SRV);
        if (radiusY) {
            radiusY = std::min(radiusY, kBlurKernelRows);
            blurConstants.tapCount = 2 * radiusY + 1;
            SetVerticalTaps(blurConstants,
                g_renderTargetManager.renderTargetData[RENDER_TARGETS::kIBLENSFLARES_DOWNSAMPLE_32X_4Y_BLUR_SWAP].height,
                g_iblfAnamorphicIntensityFar,
                g_iblfBlurRadiusY == kWideBlurRadius ? g_iblfWideBlurKernel : g_iblfBlurKernels[radiusY - 1]);
            DrawBlur(*this, blurConstants);
        }
        SetDrawTarget(RENDER_TARGETS::kIBLENSFLARES_DOWNSAMPLE_32X_4Y_BLUR_SWAP);
        g_shadowState.SetTexture(0,
            g_renderer.data.renderTargets[RENDER_TARGETS::kIBLENSFLARES_DOWNSAMPLE_32X_4Y_BLUR].SRV);
        if (radiusX) {
            radiusX = std::min(radiusX, kBlurKernelRows);
            blurConstants.tapCount = 2 * radiusX + 1;
            SetHorizontalTaps(blurConstants, RENDER_TARGETS::kIBLENSFLARES_DOWNSAMPLE_32X_4Y_BLUR,
                g_iblfAnamorphicIntensityFar,
                g_iblfBlurRadiusX == kWideBlurRadius ? g_iblfWideBlurKernel : g_iblfBlurKernels[radiusX - 1]);
            DrawBlur(*this, blurConstants);
        }
    }
    RestoreSampler();

    ImageSpaceShaderParam shaderParam;
    shaderParam.unk08 = 1;
    // The three blurred pictures are added to the high dynamic range target.
    g_imageSpaceManager->effects[kISCopyDynamicFetchDisabled]->unk88 = false;
    g_shadowState.SetAlphaBlendMode(5);
    g_imageSpaceManager->RenderEffect(kISCopyDynamicFetchDisabled, RENDER_TARGETS::kHDR_DOWNSAMPLE1,
        RENDER_TARGETS::kHDR_BLURSWAP, &shaderParam);
    g_imageSpaceManager->RenderEffect(kISCopyDynamicFetchDisabled,
        RENDER_TARGETS::kIBLENSFLARES_DOWNSAMPLE_32X_4Y_BLUR_SWAP,
        RENDER_TARGETS::kIBLENSFLARES_DOWNSAMPLE_16X_4Y_BLUR, &shaderParam);
    g_imageSpaceManager->RenderEffect(kISCopyDynamicFetchDisabled,
        RENDER_TARGETS::kIBLENSFLARES_DOWNSAMPLE_16X_4Y_BLUR, RENDER_TARGETS::kHDR_BLURSWAP, &shaderParam);
    g_shadowState.SetAlphaBlendMode(0);
    return a_destTarget;
}
