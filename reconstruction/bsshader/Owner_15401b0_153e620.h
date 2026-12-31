// Source exposure: mixed (community declarations; the image's run-time type information; CrashLogger PDB names; the pinned image listing; declarations of unmapped/support/FreeFunction_1015570.h, unmapped/support/FreeFunction_15401b0.h, unmapped/support/ImageSpaceShaderParam_152ae10.h, bsshader/BSImagespaceShaderISBlur_158ad50.h, bsshader/BSImagespaceShader_1565090.h, bsshader/ImageSpaceEffect_1553b90.h, bsshader/Renderer_1008c40.h and bsshader/State_ea270.h, labelled there).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing.
// RENDER_TARGETS, RENDER_TARGET, kMOTION_VECTOR, kHDR_BLURSWAP, kHDR_DOWNSAMPLE0, kHDR_DOWNSAMPLE1, kIBLENSFLARES_LIGHTS_FILTER, kIBLENSFLARES_DOWNSAMPLE_4X_4X_PING, kIBLENSFLARES_DOWNSAMPLE_16X_4Y_PING, kIBLENSFLARES_DOWNSAMPLE_16X_4Y_BLUR, kIBLENSFLARES_DOWNSAMPLE_16X_4Y_BLUR_SWAP, kIBLENSFLARES_DOWNSAMPLE_32X_4Y_PING, kIBLENSFLARES_DOWNSAMPLE_32X_4Y_BLUR, kIBLENSFLARES_DOWNSAMPLE_32X_4Y_BLUR_SWAP, kIBLENSFLARES_DOWNSAMPLE_16X_16X_PING, kIBLENSFLARES_DOWNSAMPLE_16X_16X_SWAP: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the numbers fit the ones used here
// kISCopyDynamicFetchDisabled: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); its place in the community list of effects is 0x23
// g_iblfLightsRangeDownshift, g_iblfIntensity, g_iblfBlurRadiusX, g_iblfBlurRadiusY, g_iblfBloomRadius, g_iblfBloomIntensity, g_iblfAnamorphicIntensity, g_iblfAnamorphicIntensityFar, g_iblfLateralRepeat: GUESS(low); after the words by which the console command at 0x37ddc0 sets these variables
// g_iblfBlurPasses, g_iblfUseComputeShader, g_iblfBlurKernels, g_iblfWideBlurKernel, g_ratioInset20d04f8, g_ratioInset20d0510, kBlurKernelRows, kBlurKernelSize, kWideBlurRadius: GUESS(low)
// LensFlareSampleShader_158aea0: GUESS(low) STANDIN; main's ImagespaceShader158aea0 (bsshader/ImagespaceShader158aa70.h) declares the global g_renderer with another type than BSImagespaceShaderISBlur_158ad50.h, so one file cannot include both
// LensFlareLightsShader_158afe0: GUESS(low) STANDIN; main's Function_158afe0 (unmapped/support/Function_158afe0.h) takes a block of sixteen floats, and the block here holds the count of lateral repeats as a whole number
// LensFlareSample, x, y, weight, unk0C, LensFlareSampleConstants, texelSize, sampleCount, samples, LensFlareComputeConstants, ratios, limits, LensFlareLightsConstants, rangeDownshift, lateralRepeat, intensity, LensFlareBlurConstants, tapCount, taps, unk00, unk08, unk10, unk14, unk24, unk28, unk30, unk38, SetConstants, a_data, SetDirtyStates, a_compute: GUESS(low)
// Ceil, SetDrawTarget, SetPassSampler, RestoreSampler, SetTexelSize, MakeSample, StoreSample, SetFourSamples, SetHorizontalTaps, SetVerticalTaps, DrawBlur, T: GUESS(low)
// a_value, a_target, a_x, a_y, a_weight, a_sample, a_constants, a_first, a_second, a_third, a_fourth, a_intensity, a_kernel, a_size, a_radius, a_effect, a_sourceTarget, a_destTarget, a_texelSize, whole, result, texel, scale, current, previous, quarterTarget, previousQuarter, anamorphicTarget, previousAnamorphic, anamorphicFarTarget, previousAnamorphicFar, bloomTarget, previousBloom, sampleConstants, constants, lightsConstants, blurConstants, inset, width, height, groups, atLeastOne, bloomRadius, radiusX, radiusY, shaderParam, upperLeft, lowerLeft, upperRight, lowerRight: GUESS(low)
// Every other name comes from an included header and is labelled there.
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

#include "../unmapped/support/FreeFunction_1015570.h"
#include "../unmapped/support/FreeFunction_15401b0.h"
#include "../unmapped/support/ImageSpaceShaderParam_152ae10.h"
#include "BSImagespaceShaderISBlur_158ad50.h"
#include "BSImagespaceShader_1565090.h"
#include "ImageSpaceEffect_1553b90.h"
#include "Renderer_1008c40.h"
#include "State_ea270.h"

// The render targets that the lens flares read or write. A PING and PONG pair takes turns from frame to frame.
struct RENDER_TARGETS
{
    enum RENDER_TARGET
    {
        kNONE = -1,
        kMOTION_VECTOR = 0x07,
        kHDR_BLURSWAP = 0x16,
        kHDR_DOWNSAMPLE0 = 0x1A,
        kHDR_DOWNSAMPLE1 = 0x1B,
        kIBLENSFLARES_LIGHTS_FILTER = 0x5B,
        kIBLENSFLARES_DOWNSAMPLE_4X_4X_PING = 0x5C,
        kIBLENSFLARES_DOWNSAMPLE_16X_4Y_PING = 0x5E,
        kIBLENSFLARES_DOWNSAMPLE_16X_4Y_BLUR = 0x60,
        kIBLENSFLARES_DOWNSAMPLE_16X_4Y_BLUR_SWAP = 0x61,
        kIBLENSFLARES_DOWNSAMPLE_32X_4Y_PING = 0x62,
        kIBLENSFLARES_DOWNSAMPLE_32X_4Y_BLUR = 0x64,
        kIBLENSFLARES_DOWNSAMPLE_32X_4Y_BLUR_SWAP = 0x65,
        kIBLENSFLARES_DOWNSAMPLE_16X_16X_PING = 0x66,
        kIBLENSFLARES_DOWNSAMPLE_16X_16X_SWAP = 0x68
    };
};

// One sample of a filter: where it is taken, in texels, and how much it counts.
struct LensFlareSample
{
    float x;       // 00
    float y;       // 04
    float weight;  // 08
    float unk0C;   // 0C
};
static_assert(sizeof(LensFlareSample) == 0x10, "LensFlareSample size");

// What the sample shader reads: the size of a texel and up to sixteen samples.
struct LensFlareSampleConstants
{
    float           texelSize[2];  // 00
    std::uint32_t   sampleCount;   // 08
    std::uint32_t   unk0C;         // 0C
    LensFlareSample samples[16];   // 10
};
static_assert(sizeof(LensFlareSampleConstants) == 0x110, "LensFlareSampleConstants size");

// The same for the compute shader, which is also told how much of the targets is in use.
struct LensFlareComputeConstants : LensFlareSampleConstants
{
    float ratios[4];  // 110
    float limits[4];  // 120
};
static_assert(sizeof(LensFlareComputeConstants) == 0x130, "LensFlareComputeConstants size");

// What the shader reads that finds the lights.
struct LensFlareLightsConstants
{
    float         unk00[2];        // 00
    float         rangeDownshift;  // 08
    float         unk0C;           // 0C
    std::uint32_t lateralRepeat;   // 10
    std::uint32_t unk14[3];        // 14
    float         texelSize[2];    // 20
    float         unk28[2];        // 28
    float         unk30;           // 30
    float         intensity;       // 34
    float         unk38[2];        // 38
};
static_assert(sizeof(LensFlareLightsConstants) == 0x40, "LensFlareLightsConstants size");

// What the blur shader reads: the offset and the weight of every tap.
struct LensFlareBlurConstants
{
    float         unk00[4];     // 00
    float         unk10;        // 10
    float         unk14[3];     // 14
    std::uint32_t tapCount;     // 20
    std::uint32_t unk24[3];     // 24
    float         taps[16][4];  // 30
};
static_assert(sizeof(LensFlareBlurConstants) == 0x130, "LensFlareBlurConstants size");

class LensFlareSampleShader_158aea0 : public BSImagespaceShader
{
public:
    void SetConstants(const LensFlareSampleConstants* a_data);  // callee at 0x158aea0
};

class LensFlareLightsShader_158afe0 : public BSImagespaceShader
{
public:
    void SetConstants(const LensFlareLightsConstants* a_data);  // callee at 0x158afe0
};

namespace BSGraphics
{
    void SetDirtyStates(bool a_compute);  // callee at 0x1010de0
}

// A kernel holds four numbers per tap, the first is the offset and the third the weight.
constexpr std::uint32_t kBlurKernelRows = 7;
constexpr std::uint32_t kBlurKernelSize = 60;
// This radius asks for the kernel outside the table.
constexpr std::uint32_t kWideBlurRadius = 8;

// The settings of the effect, then the two kernel tables and two insets of the used area.
extern float         g_iblfLightsRangeDownshift;                          // 0x20d7e18
extern std::uint32_t g_iblfBlurRadiusX;                                   // 0x20d7e30
extern std::uint32_t g_iblfBlurRadiusY;                                   // 0x20d7e34
extern std::uint32_t g_iblfBloomRadius;                                   // 0x20d7e38
extern float         g_iblfAnamorphicIntensity;                           // 0x20d7e3c
extern float         g_iblfAnamorphicIntensityFar;                        // 0x20d7e40
extern float         g_iblfIntensity;                                     // 0x20d7e44
extern const float   g_iblfBlurKernels[kBlurKernelRows][kBlurKernelSize];  // 0x20d7e60
extern bool          g_iblfUseComputeShader;                              // 0x20d8690
extern std::uint32_t g_iblfBlurPasses;                                    // 0x20d86a0
extern float         g_iblfBloomIntensity;                                // 0x3436368
extern std::uint32_t g_iblfLateralRepeat;                                 // 0x343636c
extern const float   g_iblfWideBlurKernel[kBlurKernelSize];               // 0x1b44450
extern float         g_ratioInset20d04f8;                                 // 0x20d04f8
extern float         g_ratioInset20d0510;                                 // 0x20d0510
