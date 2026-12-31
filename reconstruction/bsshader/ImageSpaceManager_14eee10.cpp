// Source exposure: mixed (binary-analysis of the pinned image listing; CrashLogger PDB names; the executable's run-time type information; community names by way of the included ImageSpaceManager.h; the origin check reports one short helper as similar to a FO4 sibling source; the classes, functions and globals of the included headers, labelled there).
// Code origin: original reconstruction from the pinned image listing; the constructor bodies in the header follow the form of reconstruction/bsshader/BSImagespaceShader_14f43e0.cpp; names as labelled in this unit's header
// SPDX-License-Identifier: CC0-1.0
// Labels: ImageSpaceManager_14eee10.h.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1400872f0.cpp:10 resembles operator new (short helper, reported by the origin check; CC0-1.0)
// Adapted bodies: none
// 0x14eee10 ImageSpaceManager::InitEffects
// CI hash: 0x14eee10 ?InitEffects@ImageSpaceManager@@QEAAXXZ
#include "ImageSpaceManager_14eee10.h"

#include <cstddef>
#include <cstdint>

// Objects made in this unit come from the game's allocator.
inline void* operator new(std::size_t a_size)
{
    return MemoryManager::Instance().Allocate(a_size, 0, false);
}

// Makes a blur effect with its radius and its bright pass flag.
inline ImageSpaceEffectBlur* MakeBlur(std::int32_t a_radius, bool a_brightPass)
{
    ImageSpaceEffectBlur* blur = new ImageSpaceEffectBlur();
    blur->SetRadius(a_radius);
    blur->SetBrightPass(a_brightPass);
    return blur;
}

// Puts an effect or a shader under its number in the list.
template <class T>
void ImageSpaceManager::RegisterEffect(std::uint32_t a_effect, T* a_object)
{
    effects.SetAt(a_effect, a_object);
}

// noinline: the game has this instance out of line at 0x14edaa0, matched in unmapped/support/FreeFunction_14edaa0.cpp, and InitEffects calls it there.
template void ImageSpaceManager::RegisterEffect<ImageSpaceEffect>(std::uint32_t, ImageSpaceEffect*);

// Makes the image space effects and shaders and registers each under its number.
void ImageSpaceManager::InitEffects()
{
    AutoMemContext context(0x21);

    RegisterEffect<ImageSpaceEffect>(Refraction, new ImageSpaceEffectRefraction());
    RegisterEffect<ImageSpaceEffect>(GetHit, new ImageSpaceEffectGetHit());
    RegisterEffect<ImageSpaceEffect>(ISFXAA, new BSImagespaceShaderFXAA());
    RegisterEffect<ImageSpaceEffect>(HDR, new ImageSpaceEffectHDR());
    RegisterEffect<ImageSpaceEffect>(DepthOfField, new ImageSpaceEffectDepthOfField());
    RegisterEffect<ImageSpaceEffect>(FullScreenBlur, new ImageSpaceEffectFullScreenBlur());
    RegisterEffect<ImageSpaceEffect>(RadialBlur, new ImageSpaceEffectRadialBlur());
    RegisterEffect<ImageSpaceEffect>(Map, new ImageSpaceEffectMap());
    RegisterEffect<ImageSpaceEffect>(WorldMap, new ImageSpaceEffectWorldMap());
    RegisterEffect<ImageSpaceEffect>(WaterDisplacement, new ImageSpaceEffectWaterDisplacement());
    RegisterEffect<ImageSpaceEffect>(Noise, new ImageSpaceEffectNoise());
    if (g_volumetricLightingEnabled) {
        RegisterEffect<ImageSpaceEffect>(VolumetricLighting, new ImageSpaceEffectVolumetricLighting());
    }

    // Seven sizes of blur, each in three kinds; the names of their numbers call the second and third bright pass and non-HDR.
    for (int i = 0; i < 7; ++i) {
        ImageSpaceEffectBlur* blur = MakeBlur(i + 1, false);
        effects.SetAt(Blur3 + i, blur);
        blur = MakeBlur(i + 1, true);
        effects.SetAt(BlurBrightPass3 + i, blur);
        blur = MakeBlur(i + 1, false);
        blur->SetHDR(false);
        effects.SetAt(BlurNonHDR3 + i, blur);
    }

    RegisterEffect<ImageSpaceEffect>(ISCopy, new BSImagespaceShaderCopy());
    RegisterEffect<ImageSpaceEffect>(ISCopyDynamicFetchDisabled, new BSImagespaceShaderCopyDynamicFetchDisabled());
    RegisterEffect<ImageSpaceEffect>(ISCopyScaleBias, new BSImagespaceShaderCopyScaleBias());
    RegisterEffect<ImageSpaceEffect>(ISCopyCustomViewport, new BSImagespaceShaderCopyCustomViewport());
    RegisterEffect<ImageSpaceEffect>(ISRefraction, new BSImagespaceShaderRefraction());
    RegisterEffect<ImageSpaceEffect>(ISDoubleVision, new BSImagespaceShaderDoubleVision());
    RegisterEffect<ImageSpaceEffect>(ISCopyTextureMask, new BSImagespaceShaderTextureMask());
    RegisterEffect<ImageSpaceEffect>(ISDepthOfField, new BSImagespaceShaderDepthOfField());
    RegisterEffect<ImageSpaceEffect>(ISDistantBlur, new BSImagespaceShaderDistantBlur());
    RegisterEffect<ImageSpaceEffect>(ISMap, new BSImagespaceShaderMap());
    RegisterEffect<ImageSpaceEffect>(ISWorldMap, new BSImagespaceShaderWorldMap());
    RegisterEffect<ImageSpaceEffect>(ISWorldMapNoSkyBlur, new BSImagespaceShaderWorldMapNoSkyBlur());
    RegisterEffect<ImageSpaceEffect>(ISRadialBlur, new BSImagespaceShaderRadialBlur());
    RegisterEffect<ImageSpaceEffect>(ISRadialBlurMedium, new BSImagespaceShaderRadialBlurMedium());
    RegisterEffect<ImageSpaceEffect>(ISRadialBlurHigh, new BSImagespaceShaderRadialBlurHigh());
    RegisterEffect<ImageSpaceEffect>(ISCopyGrayScale, new BSImagespaceShaderGreyScale());
    RegisterEffect<ImageSpaceEffect>(ISHDRTonemapBlendCinematic, new BSImagespaceShaderHDRTonemapBlendCinematic());
    RegisterEffect<ImageSpaceEffect>(ISHDRTonemapBlendCinematicFade, new BSImagespaceShaderHDRTonemapBlendCinematicFade());
    RegisterEffect<ImageSpaceEffect>(ISHDRDownSample16, new BSImagespaceShaderHDRDownSample16());
    RegisterEffect<ImageSpaceEffect>(ISHDRDownSample4, new BSImagespaceShaderHDRDownSample4());
    RegisterEffect<ImageSpaceEffect>(ISHDRDownSample16Lum, new BSImagespaceShaderHDRDownSample16Lum());
    RegisterEffect<ImageSpaceEffect>(ISHDRDownSample4RGB2Lum, new BSImagespaceShaderHDRDownSample4RGB2Lum());
    RegisterEffect<ImageSpaceEffect>(ISHDRDownSample4LightAdapt, new BSImagespaceShaderHDRDownSample4LightAdapt());
    RegisterEffect<ImageSpaceEffect>(ISHDRDownSample4LumClamp, new BSImagespaceShaderHDRDownSample4LumClamp());
    RegisterEffect<ImageSpaceEffect>(ISHDRDownSample16LightAdapt, new BSImagespaceShaderHDRDownSample16LightAdapt());
    RegisterEffect<ImageSpaceEffect>(ISHDRDownSample16LumClamp, new BSImagespaceShaderHDRDownSample16LumClamp());
    RegisterEffect<ImageSpaceEffect>(ISBlur3, new BSImagespaceShaderBlur3());
    RegisterEffect<ImageSpaceEffect>(ISBlur5, new BSImagespaceShaderBlur5());
    RegisterEffect<ImageSpaceEffect>(ISBlur7, new BSImagespaceShaderBlur7());
    RegisterEffect<ImageSpaceEffect>(ISBlur9, new BSImagespaceShaderBlur9());
    RegisterEffect<ImageSpaceEffect>(ISBlur11, new BSImagespaceShaderBlur11());
    RegisterEffect<ImageSpaceEffect>(ISBlur13, new BSImagespaceShaderBlur13());
    RegisterEffect<ImageSpaceEffect>(ISBlur15, new BSImagespaceShaderBlur15());
    RegisterEffect<ImageSpaceEffect>(ISNonHDRBlur3, new BSImagespaceShaderNonHDRBlur3());
    RegisterEffect<ImageSpaceEffect>(ISNonHDRBlur5, new BSImagespaceShaderNonHDRBlur5());
    RegisterEffect<ImageSpaceEffect>(ISNonHDRBlur7, new BSImagespaceShaderNonHDRBlur7());
    RegisterEffect<ImageSpaceEffect>(ISNonHDRBlur9, new BSImagespaceShaderNonHDRBlur9());
    RegisterEffect<ImageSpaceEffect>(ISNonHDRBlur11, new BSImagespaceShaderNonHDRBlur11());
    RegisterEffect<ImageSpaceEffect>(ISNonHDRBlur13, new BSImagespaceShaderNonHDRBlur13());
    RegisterEffect<ImageSpaceEffect>(ISNonHDRBlur15, new BSImagespaceShaderNonHDRBlur15());
    RegisterEffect<ImageSpaceEffect>(ISBrightPassBlur3, new BSImagespaceShaderBrightPassBlur3());
    RegisterEffect<ImageSpaceEffect>(ISBrightPassBlur5, new BSImagespaceShaderBrightPassBlur5());
    RegisterEffect<ImageSpaceEffect>(ISBrightPassBlur7, new BSImagespaceShaderBrightPassBlur7());
    RegisterEffect<ImageSpaceEffect>(ISBrightPassBlur9, new BSImagespaceShaderBrightPassBlur9());
    RegisterEffect<ImageSpaceEffect>(ISBrightPassBlur11, new BSImagespaceShaderBrightPassBlur11());
    RegisterEffect<ImageSpaceEffect>(ISBrightPassBlur13, new BSImagespaceShaderBrightPassBlur13());
    RegisterEffect<ImageSpaceEffect>(ISBrightPassBlur15, new BSImagespaceShaderBrightPassBlur15());
    RegisterEffect<ImageSpaceEffect>(ISWaterDisplacementClearSimulation, new BSImagespaceShaderWaterDisplacementClearSimulation());
    RegisterEffect<ImageSpaceEffect>(ISWaterDisplacementTexOffset, new BSImagespaceShaderWaterDisplacementTexOffset());
    RegisterEffect<ImageSpaceEffect>(ISWaterDisplacementWadingRipple, new BSImagespaceShaderWaterDisplacementWadingRipple());
    RegisterEffect<ImageSpaceEffect>(ISWaterDisplacementRainRipple, new BSImagespaceShaderWaterDisplacementRainRipple());
    RegisterEffect<ImageSpaceEffect>(ISWaterWadingHeightmap, new BSImagespaceShaderWaterWadingHeightmap());
    RegisterEffect<ImageSpaceEffect>(ISWaterRainHeightmap, new BSImagespaceShaderWaterRainHeightmap());
    RegisterEffect<ImageSpaceEffect>(ISWaterBlendHeightmaps, new BSImagespaceShaderWaterBlendHeightmaps());
    RegisterEffect<ImageSpaceEffect>(ISWaterSmoothHeightmap, new BSImagespaceShaderWaterSmoothHeightmap());
    RegisterEffect<ImageSpaceEffect>(ISWaterDisplacementNormals, new BSImagespaceShaderWaterDisplacementNormals());
    RegisterEffect<ImageSpaceEffect>(ISNoiseScrollAndBlend, new BSImagespaceShaderNoiseScrollAndBlend());
    RegisterEffect<ImageSpaceEffect>(ISNoiseNormalmap, new BSImagespaceShaderNoiseNormalmap());
    RegisterEffect<ImageSpaceEffect>(ISLocalMap, new BSImagespaceShaderLocalMap());
    RegisterEffect<ImageSpaceEffect>(ISAlphaBlend, new BSImagespaceShaderAlphaBlend());
    RegisterEffect<ImageSpaceEffect>(ISDepthOfFieldFogged, new BSImagespaceShaderDepthOfFieldFogged());
    RegisterEffect<ImageSpaceEffect>(ISDepthOfFieldMaskedFogged, new BSImagespaceShaderDepthOfFieldMaskedFogged());
    RegisterEffect<ImageSpaceEffect>(ISDistantBlurFogged, new BSImagespaceShaderDistantBlurFogged());
    RegisterEffect<ImageSpaceEffect>(ISDistantBlurMaskedFogged, new BSImagespaceShaderDistantBlurMaskedFogged());
    RegisterEffect<ImageSpaceEffect>(ISVolumetricLighting, new BSImagespaceShaderVolumetricLighting());
    RegisterEffect<ImageSpaceEffect>(ISApplyReflections, new BSImagespaceShaderApplyReflections());
    RegisterEffect<ImageSpaceEffect>(ISApplyVolumetricLighting, new BSImagespaceShaderISApplyVolumetricLighting());
    RegisterEffect<ImageSpaceEffect>(ISBasicCopy, new BSImagespaceShaderISBasicCopy());
    RegisterEffect<ImageSpaceEffect>(ISBlur, new BSImagespaceShaderISBlur());
    RegisterEffect<ImageSpaceEffect>(ISVolumetricLightingBlurHCS, new BSImagespaceShaderISVolumetricLightingBlurHCS());
    RegisterEffect<ImageSpaceEffect>(ISVolumetricLightingBlurVCS, new BSImagespaceShaderISVolumetricLightingBlurVCS());
    RegisterEffect<ImageSpaceEffect>(ISReflectionBlurHCS, new BSImagespaceShaderReflectionBlurHCS());
    RegisterEffect<ImageSpaceEffect>(ISReflectionBlurVCS, new BSImagespaceShaderReflectionBlurVCS());
    RegisterEffect<ImageSpaceEffect>(ISParallaxMaskBlurHCS, new BSImagespaceShaderISParallaxMaskBlurHCS());
    RegisterEffect<ImageSpaceEffect>(ISParallaxMaskBlurVCS, new BSImagespaceShaderISParallaxMaskBlurVCS());
    RegisterEffect<ImageSpaceEffect>(ISDepthOfFieldBlurHCS, new BSImagespaceShaderISDepthOfFieldBlurHCS());
    RegisterEffect<ImageSpaceEffect>(ISDepthOfFieldBlurVCS, new BSImagespaceShaderISDepthOfFieldBlurVCS());
    RegisterEffect<ImageSpaceEffect>(ISCompositeVolumetricLighting, new BSImagespaceShaderISCompositeVolumetricLighting());
    RegisterEffect<ImageSpaceEffect>(ISCompositeLensFlare, new BSImagespaceShaderISCompositeLensFlare());
    RegisterEffect<ImageSpaceEffect>(ISCompositeLensFlareVolumetricLighting, new BSImagespaceShaderISCompositeLensFlareVolumetricLighting());
    RegisterEffect<ImageSpaceEffect>(ISCopySubRegionCS, new BSImagespaceShaderISCopySubRegionCS());
    RegisterEffect<ImageSpaceEffect>(ISDebugSnow, new BSImagespaceShaderISDebugSnow());
    RegisterEffect<ImageSpaceEffect>(ISDownsample, new BSImagespaceShaderISDownsample());
    RegisterEffect<ImageSpaceEffect>(ISDownsampleIgnoreBrightest, new BSImagespaceShaderISDownsampleIgnoreBrightest());
    RegisterEffect<ImageSpaceEffect>(ISDownsampleCS, new BSImagespaceShaderISDownsampleCS());
    RegisterEffect<ImageSpaceEffect>(ISDownsampleIgnoreBrightestCS, new BSImagespaceShaderISDownsampleIgnoreBrightestCS());
    RegisterEffect<ImageSpaceEffect>(ISExp, new BSImagespaceShaderISExp());
    RegisterEffect<ImageSpaceEffect>(ISIBLensFlares, new BSImagespaceShaderISIBLensFlares());
    RegisterEffect<ImageSpaceEffect>(ISLightingComposite, new BSImagespaceShaderISLightingComposite());
    RegisterEffect<ImageSpaceEffect>(ISLightingCompositeNoDirectionalLight, new BSImagespaceShaderISLightingCompositeNoDirectionalLight());
    RegisterEffect<ImageSpaceEffect>(ISLightingCompositeMenu, new BSImagespaceShaderISLightingCompositeMenu());
    RegisterEffect<ImageSpaceEffect>(ISPerlinNoiseCS, new BSImagespaceShaderISPerlinNoiseCS());
    RegisterEffect<ImageSpaceEffect>(ISPerlinNoise2DCS, new BSImagespaceShaderISPerlinNoise2DCS());
    RegisterEffect<ImageSpaceEffect>(ISReflectionsRayTracing, new BSImagespaceShaderReflectionsRayTracing());
    RegisterEffect<ImageSpaceEffect>(ISReflectionsDebugSpecMask, new BSImagespaceShaderReflectionsDebugSpecMask());
    RegisterEffect<ImageSpaceEffect>(ISSAOBlurH, new BSImagespaceShaderISSAOBlurH());
    RegisterEffect<ImageSpaceEffect>(ISSAOBlurV, new BSImagespaceShaderISSAOBlurV());
    RegisterEffect<ImageSpaceEffect>(ISSAOBlurHCS, new BSImagespaceShaderISSAOBlurHCS());
    RegisterEffect<ImageSpaceEffect>(ISSAOBlurVCS, new BSImagespaceShaderISSAOBlurVCS());
    RegisterEffect<ImageSpaceEffect>(ISSAOCameraZ, new BSImagespaceShaderISSAOCameraZ());
    RegisterEffect<ImageSpaceEffect>(ISSAOCameraZAndMipsCS, new BSImagespaceShaderISSAOCameraZAndMipsCS());
    RegisterEffect<ImageSpaceEffect>(ISSAOCompositeSAO, new BSImagespaceShaderISSAOCompositeSAO());
    RegisterEffect<ImageSpaceEffect>(ISSAOCompositeFog, new BSImagespaceShaderISSAOCompositeFog());
    RegisterEffect<ImageSpaceEffect>(ISSAOCompositeSAOFog, new BSImagespaceShaderISSAOCompositeSAOFog());
    RegisterEffect<ImageSpaceEffect>(ISMinify, new BSImagespaceShaderISMinify());
    RegisterEffect<ImageSpaceEffect>(ISMinifyContrast, new BSImagespaceShaderISMinifyContrast());
    RegisterEffect<ImageSpaceEffect>(ISSAORawAO, new BSImagespaceShaderISSAORawAO());
    RegisterEffect<ImageSpaceEffect>(ISSAORawAONoTemporal, new BSImagespaceShaderISSAORawAONoTemporal());
    RegisterEffect<ImageSpaceEffect>(ISSAORawAOCS, new BSImagespaceShaderISSAORawAOCS());
    RegisterEffect<ImageSpaceEffect>(ISSILComposite, new BSImagespaceShaderISSILComposite());
    RegisterEffect<ImageSpaceEffect>(ISSILRawInd, new BSImagespaceShaderISSILRawInd());
    RegisterEffect<ImageSpaceEffect>(ISSimpleColor, new BSImagespaceShaderISSimpleColor());
    RegisterEffect<ImageSpaceEffect>(ISDisplayDepth, new BSImagespaceShaderISDisplayDepth());
    RegisterEffect<ImageSpaceEffect>(ISSnowSSS, new BSImagespaceShaderISSnowSSS());
    RegisterEffect<ImageSpaceEffect>(ISTemporalAA, new BSImagespaceShaderISTemporalAA());
    RegisterEffect<ImageSpaceEffect>(ISTemporalAA_UI, new BSImagespaceShaderISTemporalAA_UI());
    RegisterEffect<ImageSpaceEffect>(ISTemporalAA_Water, new BSImagespaceShaderISTemporalAA_Water());
    RegisterEffect<ImageSpaceEffect>(ISUpsampleDynamicResolution, new BSImagespaceShaderISUpsampleDynamicResolution());
    RegisterEffect<ImageSpaceEffect>(ISWaterBlend, new BSImagespaceShaderISWaterBlend());
    RegisterEffect<ImageSpaceEffect>(ISUnderwaterMask, new BSImagespaceShaderISUnderwaterMask());

    // Each of these objects gets the late shaders it is made with; what the objects do is a guess.
    applyReflectionsPass = new ApplyReflectionsPass(GetShader(ISApplyReflections));
    applyVolumetricLightingPass = new ApplyVolumetricLightingPass(GetShader(ISApplyVolumetricLighting));
    basicCopyPass = new BasicCopyPass(GetShader(ISBasicCopy));
    imageBasedLensFlarePass = new ImageBasedLensFlarePass(GetShader(ISBlur), GetShader(ISDownsample), GetShader(ISDownsampleIgnoreBrightest), GetShader(ISDownsampleCS), GetShader(ISDownsampleIgnoreBrightestCS), GetShader(ISIBLensFlares));
    separableBlurPass = new SeparableBlurPass(GetShader(ISVolumetricLightingBlurHCS), GetShader(ISVolumetricLightingBlurVCS), GetShader(ISReflectionBlurHCS), GetShader(ISReflectionBlurVCS), GetShader(ISParallaxMaskBlurHCS), GetShader(ISParallaxMaskBlurVCS), GetShader(ISDepthOfFieldBlurHCS), GetShader(ISDepthOfFieldBlurVCS));
    lightEffectCompositePass = new LightEffectCompositePass(GetShader(ISCompositeVolumetricLighting), GetShader(ISCompositeLensFlare), GetShader(ISCompositeLensFlareVolumetricLighting));
    copySubRegionPass = new CopySubRegionPass(GetShader(ISCopySubRegionCS));
    debugSnowPass = new DebugSnowPass(GetShader(ISDebugSnow));
    expPass = new ExpPass(GetShader(ISExp));
    lightingCompositePass = new LightingCompositePass(GetShader(ISLightingComposite), GetShader(ISLightingCompositeNoDirectionalLight), GetShader(ISLightingCompositeMenu));
    perlinNoisePass = new PerlinNoisePass(GetShader(ISPerlinNoiseCS), GetShader(ISPerlinNoise2DCS));
    reflectionsRayTracingPass = new ReflectionsRayTracingPass(GetShader(ISReflectionsRayTracing), GetShader(ISReflectionsDebugSpecMask));
    ambientOcclusionPass = new AmbientOcclusionPass(GetShader(ISSAOBlurH), GetShader(ISSAOBlurV), GetShader(ISSAOCameraZ), GetShader(ISSAOCompositeSAO), GetShader(ISSAOCompositeFog), GetShader(ISSAOCompositeSAOFog), GetShader(ISMinify), GetShader(ISMinifyContrast), GetShader(ISSAORawAO), GetShader(ISSAORawAONoTemporal));
    ambientOcclusionComputePass = new AmbientOcclusionComputePass(GetShader(ISSAOBlurHCS), GetShader(ISSAOBlurVCS), GetShader(ISSAOCameraZAndMipsCS), GetShader(ISSAORawAOCS));
    indirectLightingPass = new IndirectLightingPass(GetShader(ISSILComposite), GetShader(ISSILRawInd));
    simpleColorPass = new SimpleColorPass(GetShader(ISSimpleColor), GetShader(ISDisplayDepth));
    snowSubsurfacePass = new SnowSubsurfacePass(GetShader(ISSnowSSS));
    temporalAntiAliasingPass = new TemporalAntiAliasingPass(GetShader(ISTemporalAA), GetShader(ISTemporalAA_UI), GetShader(ISTemporalAA_Water));
    upsampleDynamicResolutionPass = new UpsampleDynamicResolutionPass(GetShader(ISUpsampleDynamicResolution));
    waterBlendPass = new WaterBlendPass(GetShader(ISWaterBlend));
    underwaterMaskPass = new UnderwaterMaskPass(GetShader(ISUnderwaterMask));

    RegisterEffect<ImageSpaceEffect>(ISLensFlare, new BSImagespaceShaderLensFlare());
    RegisterEffect<ImageSpaceEffect>(ISLensFlareVisibility, new BSImagespaceShaderLensFlareVisibility());
    RegisterEffect<ImageSpaceEffect>(ISWaterFlow, new BSImagespaceShaderWaterFlow());
}
