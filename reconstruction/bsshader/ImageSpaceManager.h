// Source exposure: mixed (binary-analysis of the pinned image listing, CrashLogger PDB names, community headers; the array and shader classes of reconstruction/bsshader/BSImagespaceShader_14f43e0.h, labelled there).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// ImageSpaceManager, SetupEffects, RegisterEffect, effects: CRASHLOGGER_PDB(59818@2026.10.24)
// ImageSpaceEffectEnum: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// WorldMap, Refraction, ISFXAA, DepthOfField, RadialBlur, FullScreenBlur, GetHit, Map: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Blur3, BlurNonHDR3, BlurBrightPass3, HDR, WaterDisplacement, VolumetricLighting, Noise, ISCopy: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ISCopyDynamicFetchDisabled, ISCopyScaleBias, ISCopyCustomViewport, ISCopyGrayScale, ISRefraction, ISDoubleVision, ISCopyTextureMask, ISMap: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ISWorldMap, ISWorldMapNoSkyBlur, ISDepthOfField, ISDepthOfFieldFogged, ISDepthOfFieldMaskedFogged, ISDistantBlur, ISDistantBlurFogged, ISDistantBlurMaskedFogged: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ISRadialBlur, ISRadialBlurMedium, ISRadialBlurHigh, ISHDRTonemapBlendCinematic, ISHDRTonemapBlendCinematicFade, ISHDRDownSample16, ISHDRDownSample4, ISHDRDownSample16Lum: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ISHDRDownSample4RGB2Lum, ISHDRDownSample4LumClamp, ISHDRDownSample4LightAdapt, ISHDRDownSample16LumClamp, ISHDRDownSample16LightAdapt, ISBlur3, ISBlur5, ISBlur7: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ISBlur9, ISBlur11, ISBlur13, ISBlur15, ISNonHDRBlur3, ISNonHDRBlur5, ISNonHDRBlur7, ISNonHDRBlur9: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ISNonHDRBlur11, ISNonHDRBlur13, ISNonHDRBlur15, ISBrightPassBlur3, ISBrightPassBlur5, ISBrightPassBlur7, ISBrightPassBlur9, ISBrightPassBlur11: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ISBrightPassBlur13, ISBrightPassBlur15, ISWaterDisplacementClearSimulation, ISWaterDisplacementTexOffset, ISWaterDisplacementWadingRipple, ISWaterDisplacementRainRipple, ISWaterWadingHeightmap, ISWaterRainHeightmap: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ISWaterBlendHeightmaps, ISWaterSmoothHeightmap, ISWaterDisplacementNormals, ISNoiseScrollAndBlend, ISNoiseNormalmap, ISVolumetricLighting, ISLocalMap, ISAlphaBlend: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ISLensFlare, ISLensFlareVisibility, ISApplyReflections, ISApplyVolumetricLighting, ISBasicCopy, ISBlur, ISVolumetricLightingBlurHCS, ISVolumetricLightingBlurVCS: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ISReflectionBlurHCS, ISReflectionBlurVCS, ISParallaxMaskBlurHCS, ISParallaxMaskBlurVCS, ISDepthOfFieldBlurHCS, ISDepthOfFieldBlurVCS, ISCompositeVolumetricLighting, ISCompositeLensFlare: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ISCompositeLensFlareVolumetricLighting, ISCopySubRegionCS, ISDebugSnow, ISDownsample, ISDownsampleIgnoreBrightest, ISDownsampleCS, ISDownsampleIgnoreBrightestCS, ISExp: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ISIBLensFlares, ISLightingComposite, ISLightingCompositeNoDirectionalLight, ISLightingCompositeMenu, ISPerlinNoiseCS, ISPerlinNoise2DCS, ISReflectionsRayTracing, ISReflectionsDebugSpecMask: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ISSAOBlurH, ISSAOBlurV, ISSAOBlurHCS, ISSAOBlurVCS, ISSAOCameraZ, ISSAOCameraZAndMipsCS, ISSAOCompositeSAO, ISSAOCompositeFog: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ISSAOCompositeSAOFog, ISMinify, ISMinifyContrast, ISSAORawAO, ISSAORawAONoTemporal, ISSAORawAOCS, ISSILComposite, ISSILRawInd: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ISSimpleColor, ISDisplayDepth, ISSnowSSS, ISTemporalAA, ISTemporalAA_UI, ISTemporalAA_Water, ISUpsampleDynamicResolution, ISWaterBlend: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ISUnderwaterMask, ISWaterFlow: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ApplyReflectionsPass, ApplyVolumetricLightingPass, BasicCopyPass, ImageBasedLensFlarePass, SeparableBlurPass, LightEffectCompositePass, CopySubRegionPass, DebugSnowPass: GUESS(low)
// ExpPass, LightingCompositePass, PerlinNoisePass, ReflectionsRayTracingPass, AmbientOcclusionPass, AmbientOcclusionComputePass, IndirectLightingPass, SimpleColorPass: GUESS(low)
// SnowSubsurfacePass, TemporalAntiAliasingPass, UpsampleDynamicResolutionPass, WaterBlendPass, UnderwaterMaskPass, applyReflectionsPass, applyVolumetricLightingPass, basicCopyPass: GUESS(low)
// imageBasedLensFlarePass, separableBlurPass, lightEffectCompositePass, copySubRegionPass, debugSnowPass, expPass, lightingCompositePass, perlinNoisePass: GUESS(low)
// reflectionsRayTracingPass, ambientOcclusionPass, ambientOcclusionComputePass, indirectLightingPass, simpleColorPass, snowSubsurfacePass, temporalAntiAliasingPass, upsampleDynamicResolutionPass: GUESS(low)
// waterBlendPass, underwaterMaskPass, a_effect, a_object, InitEffects, GetShader, unk00, unk38: GUESS(low)
// modData, unk160: GUESS(low); guess: CommonLibSSE-NG has the modifier values inside a data member of the manager at this offset
// ImageSpaceModData, data: from reconstruction/skyrim_shared/world/ImageSpaceModifierInstanceDOF_2a4720.h, labelled there
// BSImagespaceShader, ImageSpaceEffect, NiTPrimitiveArray: from reconstruction/bsshader/BSImagespaceShader_14f43e0.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../skyrim_shared/world/ImageSpaceModifierInstanceDOF_2a4720.h"
#include "BSImagespaceShader_14f43e0.h"

class ApplyReflectionsPass;
class ApplyVolumetricLightingPass;
class BasicCopyPass;
class ImageBasedLensFlarePass;
class SeparableBlurPass;
class LightEffectCompositePass;
class CopySubRegionPass;
class DebugSnowPass;
class ExpPass;
class LightingCompositePass;
class PerlinNoisePass;
class ReflectionsRayTracingPass;
class AmbientOcclusionPass;
class AmbientOcclusionComputePass;
class IndirectLightingPass;
class SimpleColorPass;
class SnowSubsurfacePass;
class TemporalAntiAliasingPass;
class UpsampleDynamicResolutionPass;
class WaterBlendPass;
class UnderwaterMaskPass;

class ImageSpaceManager
{
public:
    // Places of the effects and shaders in the list below.
    enum ImageSpaceEffectEnum
    {
        WorldMap = 0,
        Refraction = 1,
        ISFXAA = 2,
        DepthOfField = 3,
        RadialBlur = 5,
        FullScreenBlur = 6,
        GetHit = 7,
        Map = 8,
        Blur3 = 9,
        BlurNonHDR3 = 16,
        BlurBrightPass3 = 23,
        HDR = 30,
        WaterDisplacement = 31,
        VolumetricLighting = 32,
        Noise = 33,
        ISCopy = 34,
        ISCopyDynamicFetchDisabled = 35,
        ISCopyScaleBias = 36,
        ISCopyCustomViewport = 37,
        ISCopyGrayScale = 38,
        ISRefraction = 39,
        ISDoubleVision = 40,
        ISCopyTextureMask = 41,
        ISMap = 42,
        ISWorldMap = 43,
        ISWorldMapNoSkyBlur = 44,
        ISDepthOfField = 45,
        ISDepthOfFieldFogged = 46,
        ISDepthOfFieldMaskedFogged = 47,
        ISDistantBlur = 49,
        ISDistantBlurFogged = 50,
        ISDistantBlurMaskedFogged = 51,
        ISRadialBlur = 52,
        ISRadialBlurMedium = 53,
        ISRadialBlurHigh = 54,
        ISHDRTonemapBlendCinematic = 55,
        ISHDRTonemapBlendCinematicFade = 56,
        ISHDRDownSample16 = 57,
        ISHDRDownSample4 = 58,
        ISHDRDownSample16Lum = 59,
        ISHDRDownSample4RGB2Lum = 60,
        ISHDRDownSample4LumClamp = 61,
        ISHDRDownSample4LightAdapt = 62,
        ISHDRDownSample16LumClamp = 63,
        ISHDRDownSample16LightAdapt = 64,
        ISBlur3 = 65,
        ISBlur5 = 66,
        ISBlur7 = 67,
        ISBlur9 = 68,
        ISBlur11 = 69,
        ISBlur13 = 70,
        ISBlur15 = 71,
        ISNonHDRBlur3 = 72,
        ISNonHDRBlur5 = 73,
        ISNonHDRBlur7 = 74,
        ISNonHDRBlur9 = 75,
        ISNonHDRBlur11 = 76,
        ISNonHDRBlur13 = 77,
        ISNonHDRBlur15 = 78,
        ISBrightPassBlur3 = 79,
        ISBrightPassBlur5 = 80,
        ISBrightPassBlur7 = 81,
        ISBrightPassBlur9 = 82,
        ISBrightPassBlur11 = 83,
        ISBrightPassBlur13 = 84,
        ISBrightPassBlur15 = 85,
        ISWaterDisplacementClearSimulation = 86,
        ISWaterDisplacementTexOffset = 87,
        ISWaterDisplacementWadingRipple = 88,
        ISWaterDisplacementRainRipple = 89,
        ISWaterWadingHeightmap = 90,
        ISWaterRainHeightmap = 91,
        ISWaterBlendHeightmaps = 92,
        ISWaterSmoothHeightmap = 93,
        ISWaterDisplacementNormals = 94,
        ISNoiseScrollAndBlend = 95,
        ISNoiseNormalmap = 96,
        ISVolumetricLighting = 97,
        ISLocalMap = 98,
        ISAlphaBlend = 99,
        ISLensFlare = 100,
        ISLensFlareVisibility = 101,
        ISApplyReflections = 102,
        ISApplyVolumetricLighting = 103,
        ISBasicCopy = 104,
        ISBlur = 105,
        ISVolumetricLightingBlurHCS = 106,
        ISVolumetricLightingBlurVCS = 107,
        ISReflectionBlurHCS = 108,
        ISReflectionBlurVCS = 109,
        ISParallaxMaskBlurHCS = 110,
        ISParallaxMaskBlurVCS = 111,
        ISDepthOfFieldBlurHCS = 112,
        ISDepthOfFieldBlurVCS = 113,
        ISCompositeVolumetricLighting = 114,
        ISCompositeLensFlare = 115,
        ISCompositeLensFlareVolumetricLighting = 116,
        ISCopySubRegionCS = 117,
        ISDebugSnow = 118,
        ISDownsample = 119,
        ISDownsampleIgnoreBrightest = 120,
        ISDownsampleCS = 121,
        ISDownsampleIgnoreBrightestCS = 122,
        ISExp = 123,
        ISIBLensFlares = 124,
        ISLightingComposite = 125,
        ISLightingCompositeNoDirectionalLight = 126,
        ISLightingCompositeMenu = 127,
        ISPerlinNoiseCS = 128,
        ISPerlinNoise2DCS = 129,
        ISReflectionsRayTracing = 130,
        ISReflectionsDebugSpecMask = 131,
        ISSAOBlurH = 132,
        ISSAOBlurV = 133,
        ISSAOBlurHCS = 134,
        ISSAOBlurVCS = 135,
        ISSAOCameraZ = 136,
        ISSAOCameraZAndMipsCS = 137,
        ISSAOCompositeSAO = 138,
        ISSAOCompositeFog = 139,
        ISSAOCompositeSAOFog = 140,
        ISMinify = 141,
        ISMinifyContrast = 142,
        ISSAORawAO = 143,
        ISSAORawAONoTemporal = 144,
        ISSAORawAOCS = 145,
        ISSILComposite = 146,
        ISSILRawInd = 147,
        ISSimpleColor = 148,
        ISDisplayDepth = 149,
        ISSnowSSS = 150,
        ISTemporalAA = 151,
        ISTemporalAA_UI = 152,
        ISTemporalAA_Water = 153,
        ISUpsampleDynamicResolution = 154,
        ISWaterBlend = 155,
        ISUnderwaterMask = 156,
        ISWaterFlow = 157,
    };

    void SetupEffects();  // compared: 0x14edb20
    void InitEffects();   // compared: 0x14eee10
    template <class T>
    void RegisterEffect(std::uint32_t a_effect, T* a_object);  // the instance for ImageSpaceEffect is compared as 0x14edaa0 in unmapped/support/FreeFunction_14edaa0.cpp

    // The shader registered under a number.
    BSImagespaceShader* GetShader(std::uint32_t a_effect) { return static_cast<BSImagespaceShader*>(effects.data[a_effect]); }

    std::uint8_t unk00[0x20];                      // 00
    NiTPrimitiveArray<ImageSpaceEffect*> effects;  // 20
    std::uint8_t unk38[0xE0];                      // 38
    ImageSpaceModData modData;                     // 118
    std::uint8_t unk160[0x8];                      // 160
    ApplyReflectionsPass* applyReflectionsPass;  // 168
    ApplyVolumetricLightingPass* applyVolumetricLightingPass;  // 170
    BasicCopyPass* basicCopyPass;  // 178
    ImageBasedLensFlarePass* imageBasedLensFlarePass;  // 180
    SeparableBlurPass* separableBlurPass;  // 188
    LightEffectCompositePass* lightEffectCompositePass;  // 190
    CopySubRegionPass* copySubRegionPass;  // 198
    DebugSnowPass* debugSnowPass;  // 1A0
    ExpPass* expPass;  // 1A8
    LightingCompositePass* lightingCompositePass;  // 1B0
    PerlinNoisePass* perlinNoisePass;  // 1B8
    ReflectionsRayTracingPass* reflectionsRayTracingPass;  // 1C0
    AmbientOcclusionPass* ambientOcclusionPass;  // 1C8
    AmbientOcclusionComputePass* ambientOcclusionComputePass;  // 1D0
    IndirectLightingPass* indirectLightingPass;  // 1D8
    SimpleColorPass* simpleColorPass;  // 1E0
    SnowSubsurfacePass* snowSubsurfacePass;  // 1E8
    TemporalAntiAliasingPass* temporalAntiAliasingPass;  // 1F0
    UpsampleDynamicResolutionPass* upsampleDynamicResolutionPass;  // 1F8
    WaterBlendPass* waterBlendPass;  // 200
    UnderwaterMaskPass* underwaterMaskPass;  // 208
};
static_assert(offsetof(ImageSpaceManager, effects) == 0x20, "effects offset");
static_assert(offsetof(ImageSpaceManager, modData) == 0x118, "modData offset");
static_assert(offsetof(ImageSpaceManager, applyReflectionsPass) == 0x168, "pass offset");
