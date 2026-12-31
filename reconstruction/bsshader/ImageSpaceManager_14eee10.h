// Source exposure: mixed (binary-analysis of the pinned image listing; CrashLogger PDB names; the executable's run-time type information; community names by way of the included ImageSpaceManager.h; the origin check reports one short helper as similar to a FO4 sibling source; the classes, functions and globals of the included headers, labelled there).
// Code origin: original reconstruction from the pinned image listing; the constructor bodies in the header follow the form of reconstruction/bsshader/BSImagespaceShader_14f43e0.cpp; names as labelled in this unit's header
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1400872f0.cpp:10 resembles operator new (short helper, reported by the origin check; CC0-1.0)
// Adapted bodies: none
// ImageSpaceEffectRefraction: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); main's headers of this class cannot be used here: ImageSpaceEffectRefraction_15654b0.h, _15655b0.h, _1565920.h and _1565a70.h define ImageSpaceEffect a second time; the class in _1565a20.h has a member of its own at 0x30, inside the base class
// ImageSpaceEffectFullScreenBlur: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); main's headers of this class cannot be used here: ImageSpaceEffectFullScreenBlur_1583e00.h, _15849a0.h and _1584bd0.h define ImageSpaceEffect a second time, _121d7b0.h BSTArray
// ImageSpaceEffectRadialBlur: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); main's headers of this class cannot be used here: ImageSpaceEffectRadialBlur_1565cd0.h and _15663d0.h define ImageSpaceEffect a second time
// ImageSpaceEffectMap: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); main's headers of this class cannot be used here: ImageSpaceEffectMap_1584d90.h and _1585150.h define ImageSpaceEffect a second time; the class in _15850e0.h has members of its own at 0x30 and 0x48, inside the base class
// ImageSpaceEffectWorldMap: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); main's headers of this class cannot be used here: ImageSpaceEffectWorldMap_156a140.h, _156a510.h and _156a660.h define ImageSpaceEffect a second time
// ImageSpaceEffectWaterDisplacement: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); main's headers of this class cannot be used here: ImageSpaceEffectWaterDisplacement_155c090.h defines ImageSpaceEffect a second time, _155b0f0.h NiTPrimitiveArray
// ImageSpaceEffectVolumetricLighting: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); main's headers of this class cannot be used here: ImageSpaceEffectVolumetricLighting_1550420.h defines ImageSpaceEffect a second time; the class in unmapped/support/ImageSpaceEffectVolumetricLighting_154fbc0.h has an array of its own at 0x30, inside the base class
// ImageSpaceEffectBlur: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); main's headers of this class cannot be used here: ImageSpaceEffectBlur_15832e0.h and _1584af0.h define ImageSpaceEffect a second time, _1583400.h NiTPrimitiveArray
// BSImagespaceShaderCopyScaleBias: STANDIN EXE_RTTI; main's BSImagespaceShaderCopyScaleBias.h cannot be used here: its class has a member of its own at 0xD8, inside the base class, and the accepted source names it
// RegisterEffect: CRASHLOGGER_PDB(59818@2026.10.24); that it is a template is a guess; its instance is compared as 0x14edaa0 in reconstruction/unmapped/support/FreeFunction_14edaa0.cpp
// operator new: GUESS(low); a small helper of this unit that asks the allocator of reconstruction/bscore/MemoryManager.h; it counts for the new expressions of this unit only
// Allocate, Instance, MemoryManager: from reconstruction/bscore/MemoryManager.h, labelled there
// ApplyReflectionsPass, ApplyVolumetricLightingPass, BasicCopyPass, ImageBasedLensFlarePass, SeparableBlurPass, LightEffectCompositePass, CopySubRegionPass, DebugSnowPass, ExpPass, LightingCompositePass, PerlinNoisePass: GUESS(low)
// ReflectionsRayTracingPass, AmbientOcclusionPass, AmbientOcclusionComputePass, IndirectLightingPass, SimpleColorPass, SnowSubsurfacePass, TemporalAntiAliasingPass, UpsampleDynamicResolutionPass, WaterBlendPass, UnderwaterMaskPass: GUESS(low)
// SetRadius, SetBrightPass, SetHDR, unk90, unk94, unk95, unk98, unkA0, unkA4, unkA8, unkAC, entries, texture, g_volumetricLightingEnabled, context, blur, i, kCopyScaleBiasClassName, kISCopyScaleBiasShaderName, kScaleBiasConstant: GUESS(low); the members of the effects have the types and offsets of reconstruction/bsshader/ImageSpaceEffectRefraction_15655b0.h, reconstruction/bsshader/ImageSpaceEffectFullScreenBlur_1583e00.h, reconstruction/bsshader/ImageSpaceEffectWaterDisplacement_155c090.h
// a_size, a_effect, a_object, a_applyReflections, a_applyVolumetricLighting, a_basicCopy, a_blur, a_brightPass, a_compositeLensFlare, a_compositeLensFlareVolumetricLighting, a_compositeVolumetricLighting, a_copySubRegionCS, a_debugSnow, a_depthOfFieldBlurHCS, a_depthOfFieldBlurVCS, a_displayDepth, a_downsample, a_downsampleCS, a_downsampleIgnoreBrightest, a_downsampleIgnoreBrightestCS, a_exp, a_hdr, a_iblensFlares: GUESS(low)
// a_lightingComposite, a_lightingCompositeMenu, a_lightingCompositeNoDirectionalLight, a_minify, a_minifyContrast, a_parallaxMaskBlurHCS, a_parallaxMaskBlurVCS, a_perlinNoise2DCS, a_perlinNoiseCS, a_radius, a_reflectionBlurHCS, a_reflectionBlurVCS, a_reflectionsDebugSpecMask, a_reflectionsRayTracing, a_saoBlurH, a_saoBlurHCS, a_saoBlurV, a_saoBlurVCS, a_saoCameraZ, a_saoCameraZAndMipsCS: GUESS(low)
// a_saoCompositeFog, a_saoCompositeSAO, a_saoCompositeSAOFog, a_saoRawAO, a_saoRawAOCS, a_saoRawAONoTemporal, a_silComposite, a_silRawInd, a_simpleColor, a_snowSSS, a_temporalAA, a_temporalAA_UI, a_temporalAA_Water, a_underwaterMask, a_upsampleDynamicResolution, a_volumetricLightingBlurHCS, a_volumetricLightingBlurVCS, a_waterBlend: GUESS(low)
// ShaderPass, shader, unk08, unk09, unk0C, unk10, unk11, unk14, unk18, unk20, unk24, unk28, unk2C, unk30, unk31, unk34, unk35, unk36, unk38, unk40, unk54, unk58, unk60, unk68, items, active, counters, values, threshold, scale, enableSAO, enabled, x, y, scaleX, scaleY, count, mask, offsets, mode: GUESS(low); the members of the passes have the types and offsets of the units for the same constructors: reconstruction/unmapped/support/Obj1540d80.h, reconstruction/unmapped/support/Owner1541850_1541850.h, reconstruction/bsshader/ImageSpaceManager_1541e20.h, reconstruction/unmapped/support/Obj15434c0.h, reconstruction/leaves/ItemQueries.h, reconstruction/unmapped/support/State1544a80.h, reconstruction/unmapped/support/FreeFunction_1544d30.h, reconstruction/unmapped/support/Obj15466c0.h
// applyVolumetricLighting, downsample, downsampleIgnoreBrightest, downsampleCS, downsampleIgnoreBrightestCS, iblensFlares, volumetricLightingBlurHCS, volumetricLightingBlurVCS, reflectionBlurHCS, reflectionBlurVCS, parallaxMaskBlurHCS, parallaxMaskBlurVCS, depthOfFieldBlurHCS, depthOfFieldBlurVCS, compositeVolumetricLighting, compositeLensFlare, compositeLensFlareVolumetricLighting: GUESS(low)
// copySubRegionCS, exp, lightingComposite, lightingCompositeNoDirectionalLight, lightingCompositeMenu, perlinNoiseCS, perlinNoise2DCS, reflectionsRayTracing, reflectionsDebugSpecMask, saoBlurH, saoBlurV, saoCameraZ, saoCompositeSAO, saoCompositeFog, saoCompositeSAOFog, minify, minifyContrast, saoRawAO, saoRawAONoTemporal, saoBlurHCS, saoBlurVCS, saoCameraZAndMipsCS, saoRawAOCS: GUESS(low)
// SetNames, AddVertexConstants, SetUpCopy, MakeBlur, Shader, Names, a_shader, a_name, a_originalShaderName, a_constants, used, capacity, wanted, added, kCopyClassName, kISCopyShaderName, kCopyCustomViewportClassName, kISCopyCustomViewportShaderName, kCopyDynamicFetchDisabledClassName, kISCopyDynamicFetchDisabledShaderName, kGreyScaleClassName, kISCopyGreyScaleShaderName, kColorSelectConstant, kTextureMaskClassName, kISCopyTextureMaskShaderName, kRotationMatrixConstant, kMapClassName, kISMapShaderName, kCameraPosConstant, kLocalMapClassName, kISLocalMapShaderName, kWaterDisplacementClearSimulationClassName, kISWaterDisplacementClearSimulationShaderName, kWaterDisplacementRainRippleClassName, kISWaterDisplacementRainRippleShaderName, kWaterDisplacementWadingRippleClassName, kISWaterDisplacementWadingRippleShaderName, kTranslationMatrix0Constant, kTranslationMatrix1Constant, kISBasicCopyClassName, kISBasicCopyShaderName, kISDebugSnowClassName, kISDebugSnowShaderName, kSnowAlphaSpecTexture, kSceneTexture, kISExpClassName, kISExpShaderName, kOriginalTexture, kISPerlinNoiseCSClassName, kISPerlinNoiseCSShaderName, kTex3DSizeConstant, kOutDensityTextureTexture, kISPerlinNoise2DCSClassName, kISPerlinNoise2DCSShaderName, kISSAOBlurHClassName, kISSAOBlurShaderName, kISSAOBlurHShaderName, kScreenInfosConstant, kISSAOBlurVClassName, kISSAOBlurVShaderName, kISSILCompositeClassName, kISSILCompositeShaderName, kIndLightingTexture, kISUpsampleDynamicResolutionClassName, kISUpsampleDynamicResolutionShaderName, kUpsampleParametersConstant, kISUnderwaterMaskClassName, kWaterShaderName, kISUnderwaterMaskShaderName: GUESS(low)
// silComposite, silRawInd, simpleColor, displayDepth, snowSSS, temporalAA, temporalAA_UI, temporalAA_Water, waterBlend: GUESS(low)
// ImageSpaceTexture, BSImagespaceShaderCopyCustomViewport, BSImagespaceShaderCopyDynamicFetchDisabled, BSImagespaceShaderGreyScale, BSImagespaceShaderTextureMask, ImageSpaceManager, ImageSpaceEffectEnum, InitEffects, GetShader, effects, NiRefObject, BSTArray, BSImagespaceShader, ImageSpaceEffect, SetAt, SetSize, Add, CreateShaders, kImageTexture, kSrc0Texture, kParamsConstant, kTexelSizeConstant, kISWaterDisplacementShaderName, kSourceLowerCaseTexture, viewport, z, w: from reconstruction/bsshader/BSImagespaceShaderLensFlare_152e670.h, reconstruction/bsshader/BSImagespaceShaderCopyCustomViewport_150b7c0.h, reconstruction/bsshader/BSImagespaceShaderCopyDynamicFetchDisabled.h, reconstruction/bsshader/BSImagespaceShaderGreyScale.h, reconstruction/bsshader/BSImagespaceShaderTextureMask.h, reconstruction/bsshader/ImageSpaceManager.h, reconstruction/bsshader/BSImagespaceShader_14f43e0.h, reconstruction/bsshader/BSImagespaceShaderISApplyVolumetricLighting_14fbd30.h, labelled there
// BSImagespaceShaderAlphaBlend, BSImagespaceShaderApplyReflections, BSImagespaceShaderDoubleVision, BSImagespaceShaderRadialBlur, BSImagespaceShaderRadialBlurHigh, BSImagespaceShaderRadialBlurMedium, BSImagespaceShaderReflectionsDebugSpecMask, BSImagespaceShaderReflectionsRayTracing, BSImagespaceShaderRefraction, BSImagespaceShaderVolumetricLighting, BSImagespaceShaderWaterBlendHeightmaps, BSImagespaceShaderWaterFlow, BSImagespaceShaderWorldMap, BSImagespaceShaderWorldMapNoSkyBlur, Reserve, effectTextures, iAllocSize, iSize, isComputeShader, kUnk130Copy, kUnk130LocalMap, originalShaderName, psConstantNames, samplerNames, uavNames, unk130, unk1A0, unk88, vsConstantNames, name: from reconstruction/bsshader/BSImagespaceShader_14f43e0.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../bscore/AutoMemContext.h"
#include "../bscore/MemoryManager.h"
#include "../bsscript/ConsoleFunctions_37d000.h"
#include "BSImagespaceShader_14f43e0.h"
#include "BSImagespaceShaderBlur11_14f4d70.h"
#include "BSImagespaceShaderCopy.h"
#include "BSImagespaceShaderCopyCustomViewport_150b7c0.h"
#include "BSImagespaceShaderCopyDynamicFetchDisabled.h"
#include "BSImagespaceShaderDepthOfField_14f7f20.h"
#include "BSImagespaceShaderFXAA_14f9440.h"
#include "BSImagespaceShaderGreyScale.h"
#include "BSImagespaceShaderISApplyVolumetricLighting_14fbd30.h"
#include "BSImagespaceShaderISBasicCopy.h"
#include "BSImagespaceShaderISCompositeLensFlare.h"
#include "BSImagespaceShaderISCompositeVolumetricLighting.h"
#include "BSImagespaceShaderISDebugSnow.h"
#include "BSImagespaceShaderISDepthOfFieldBlurHCS_150a560.h"
#include "BSImagespaceShaderISDepthOfFieldBlurVCS_150a5f0.h"
#include "BSImagespaceShaderISDisplayDepth.h"
#include "BSImagespaceShaderISExp.h"
#include "BSImagespaceShaderISLightingComposite.h"
#include "BSImagespaceShaderISLightingCompositeMenu.h"
#include "BSImagespaceShaderISLightingCompositeNoDirectionalLight.h"
#include "BSImagespaceShaderISParallaxMaskBlurHCS_150a870.h"
#include "BSImagespaceShaderISParallaxMaskBlurVCS_150a910.h"
#include "BSImagespaceShaderISPerlinNoise2DCS.h"
#include "BSImagespaceShaderISPerlinNoiseCS.h"
#include "BSImagespaceShaderISSAOBlurH.h"
#include "BSImagespaceShaderISSAOBlurV.h"
#include "BSImagespaceShaderISSILComposite.h"
#include "BSImagespaceShaderISUnderwaterMask.h"
#include "BSImagespaceShaderISUpsampleDynamicResolution.h"
#include "BSImagespaceShaderISVolumetricLightingBlurHCS_150acd0.h"
#include "BSImagespaceShaderISVolumetricLightingBlurVCS_150ad80.h"
#include "BSImagespaceShaderLensFlare_152e670.h"
#include "BSImagespaceShaderLocalMap.h"
#include "BSImagespaceShaderMap.h"
#include "BSImagespaceShaderNoiseNormalmap.h"
#include "BSImagespaceShaderNoiseScrollAndBlend.h"
#include "BSImagespaceShaderReflectionBlurHCS_150b0a0.h"
#include "BSImagespaceShaderReflectionBlurVCS_150b120.h"
#include "BSImagespaceShaderTextureMask.h"
#include "BSImagespaceShaderWaterDisplacementClearSimulation.h"
#include "BSImagespaceShaderWaterDisplacementNormals.h"
#include "BSImagespaceShaderWaterDisplacementRainRipple.h"
#include "BSImagespaceShaderWaterDisplacementTexOffset.h"
#include "BSImagespaceShaderWaterDisplacementWadingRipple.h"
#include "BSImagespaceShaderWaterRainHeightmap.h"
#include "BSImagespaceShaderWaterSmoothHeightmap.h"
#include "BSImagespaceShaderWaterWadingHeightmap.h"
#include "ImageSpaceEffectGetHit_15831a0.h"
#include "ImageSpaceEffectHDR_153d830.h"
#include "ImageSpaceEffectNoise.h"
#include "ImageSpaceManager.h"

extern const char kCopyScaleBiasClassName[];  // data at 0x1b34a88
extern const char kISCopyScaleBiasShaderName[];  // data at 0x1b34a78
extern const char kScaleBiasConstant[];  // data at 0x1b34aa8
extern const char kCopyClassName[];  // data at 0x1b34800
extern const char kISCopyShaderName[];  // data at 0x1b347f8
extern const char kCopyCustomViewportClassName[];  // data at 0x1b34e80
extern const char kISCopyCustomViewportShaderName[];  // data at 0x1b34e68
extern const char kCopyDynamicFetchDisabledClassName[];  // data at 0x1b34938
extern const char kISCopyDynamicFetchDisabledShaderName[];  // data at 0x1b34918
extern const char kGreyScaleClassName[];  // data at 0x1b34d28
extern const char kISCopyGreyScaleShaderName[];  // data at 0x1b34d18
extern const char kColorSelectConstant[];  // data at 0x1b34d48
extern const char kTextureMaskClassName[];  // data at 0x1b34be0
extern const char kISCopyTextureMaskShaderName[];  // data at 0x1b34bc8
extern const char kRotationMatrixConstant[];  // data at 0x1b34c00
extern const char kMapClassName[];  // data at 0x1b36940
extern const char kISMapShaderName[];  // data at 0x1b36938
extern const char kCameraPosConstant[];  // data at 0x1b36958
extern const char kLocalMapClassName[];  // data at 0x1b36808
extern const char kISLocalMapShaderName[];  // data at 0x1b367f8
extern const char kWaterDisplacementClearSimulationClassName[];  // data at 0x1b37558
extern const char kISWaterDisplacementClearSimulationShaderName[];  // data at 0x1b37530
extern const char kWaterDisplacementRainRippleClassName[];  // data at 0x1b37a08
extern const char kISWaterDisplacementRainRippleShaderName[];  // data at 0x1b379e8
extern const char kWaterDisplacementWadingRippleClassName[];  // data at 0x1b37878
extern const char kISWaterDisplacementWadingRippleShaderName[];  // data at 0x1b37858
extern const char kTranslationMatrix0Constant[];  // data at 0x1b378a0
extern const char kTranslationMatrix1Constant[];  // data at 0x1b378b8
extern const char kISBasicCopyClassName[];  // data at 0x1b38990
extern const char kISBasicCopyShaderName[];  // data at 0x1b38980
extern const char kISDebugSnowClassName[];  // data at 0x1b39d48
extern const char kISDebugSnowShaderName[];  // data at 0x1b39d38
extern const char kSnowAlphaSpecTexture[];  // data at 0x1b39d68
extern const char kSceneTexture[];  // data at 0x1b39d78
extern const char kISExpClassName[];  // data at 0x1b3a468
extern const char kISExpShaderName[];  // data at 0x1b3a460
extern const char kOriginalTexture[];  // data at 0x1b3a480
extern const char kISPerlinNoiseCSClassName[];  // data at 0x1b3aca0
extern const char kISPerlinNoiseCSShaderName[];  // data at 0x1b3ac90
extern const char kTex3DSizeConstant[];  // data at 0x1b3acc8
extern const char kOutDensityTextureTexture[];  // data at 0x1b3acd8
extern const char kISPerlinNoise2DCSClassName[];  // data at 0x1b3ae08
extern const char kISPerlinNoise2DCSShaderName[];  // data at 0x1b3adf0
extern const char kISSAOBlurHClassName[];  // data at 0x1b3b258
extern const char kISSAOBlurShaderName[];  // data at 0x1b3b278
extern const char kISSAOBlurHShaderName[];  // data at 0x1b3b248
extern const char kScreenInfosConstant[];  // data at 0x1b3b288
extern const char kISSAOBlurVClassName[];  // data at 0x1b3b3b0
extern const char kISSAOBlurVShaderName[];  // data at 0x1b3b3a0
extern const char kISSILCompositeClassName[];  // data at 0x1b3c5f8
extern const char kISSILCompositeShaderName[];  // data at 0x1b3c5e8
extern const char kIndLightingTexture[];  // data at 0x1b3c620
extern const char kISUpsampleDynamicResolutionClassName[];  // data at 0x1b3d198
extern const char kISUpsampleDynamicResolutionShaderName[];  // data at 0x1b3d178
extern const char kUpsampleParametersConstant[];  // data at 0x1b3d1c8
extern const char kISUnderwaterMaskClassName[];  // data at 0x1b3d458
extern const char kWaterShaderName[];  // data at 0x18401e4
extern const char kISUnderwaterMaskShaderName[];  // data at 0x1b3d440

class ImageSpaceEffectRefraction : public ImageSpaceEffect
{
public:
    ImageSpaceEffectRefraction();  // callee at 0x15654b0, declared only
    ~ImageSpaceEffectRefraction() override;  // declared only

    ImageSpaceTexture unk90;  // 90
};
static_assert(sizeof(ImageSpaceEffectRefraction) == 0xB0, "ImageSpaceEffectRefraction size");

class ImageSpaceEffectFullScreenBlur : public ImageSpaceEffect
{
public:
    ImageSpaceEffectFullScreenBlur();  // callee at 0x1583e00, declared only
    ~ImageSpaceEffectFullScreenBlur() override;  // declared only

    ImageSpaceTexture entries[3];  // 90
};
static_assert(sizeof(ImageSpaceEffectFullScreenBlur) == 0xF0, "ImageSpaceEffectFullScreenBlur size");

class ImageSpaceEffectRadialBlur : public ImageSpaceEffect
{
public:
    ImageSpaceEffectRadialBlur();  // callee at 0x1565b40, declared only; accepted on main under another name
    ~ImageSpaceEffectRadialBlur() override;  // declared only
};
static_assert(sizeof(ImageSpaceEffectRadialBlur) == 0x90, "ImageSpaceEffectRadialBlur size");

class ImageSpaceEffectMap : public ImageSpaceEffect
{
public:
    ImageSpaceEffectMap();  // callee at 0x1584cf0, declared only; accepted on main under another name
    ~ImageSpaceEffectMap() override;  // declared only
};
static_assert(sizeof(ImageSpaceEffectMap) == 0x90, "ImageSpaceEffectMap size");

class ImageSpaceEffectWorldMap : public ImageSpaceEffect
{
public:
    ImageSpaceEffectWorldMap();  // callee at 0x156a0a0, declared only; accepted on main under another name
    ~ImageSpaceEffectWorldMap() override;  // declared only
};
static_assert(sizeof(ImageSpaceEffectWorldMap) == 0x90, "ImageSpaceEffectWorldMap size");

class ImageSpaceEffectWaterDisplacement : public ImageSpaceEffect
{
public:
    ImageSpaceEffectWaterDisplacement();  // callee at 0x155af40, declared only
    ~ImageSpaceEffectWaterDisplacement() override;  // declared only

    NiRefObject* texture;  // 90
    void* unk98;           // 98
    float unkA0;           // A0
    float unkA4;           // A4
    float unkA8;           // A8
    float unkAC;           // AC
};
static_assert(sizeof(ImageSpaceEffectWaterDisplacement) == 0xB0, "ImageSpaceEffectWaterDisplacement size");

class ImageSpaceEffectVolumetricLighting : public ImageSpaceEffect
{
public:
    ImageSpaceEffectVolumetricLighting();  // callee at 0x154fa30, declared only; accepted on main under another name
    ~ImageSpaceEffectVolumetricLighting() override;  // declared only
};
static_assert(sizeof(ImageSpaceEffectVolumetricLighting) == 0x90, "ImageSpaceEffectVolumetricLighting size");

class ImageSpaceEffectBlur : public ImageSpaceEffect
{
public:
    ImageSpaceEffectBlur();  // callee at 0x15832e0, declared only
    ~ImageSpaceEffectBlur() override;  // declared only
    virtual void SetRadius(std::int32_t a_radius);
    virtual void SetBrightPass(bool a_brightPass);
    virtual void SetHDR(bool a_hdr);

    std::int32_t unk90;  // 90
    bool unk94;          // 94
    bool unk95;          // 95
};
static_assert(sizeof(ImageSpaceEffectBlur) == 0x98, "ImageSpaceEffectBlur size");

class BSImagespaceShaderCopyScaleBias : public BSImagespaceShader
{
public:
    BSImagespaceShaderCopyScaleBias();  // defined below
    ~BSImagespaceShaderCopyScaleBias() override;  // declared only
};

// InitEffects is the function that makes these shaders, so their constructors stand in this header, behind the helpers that some of them share.

// Gives a shader its own name, the name of its file and the names of its pixel constants. The list gets room for all the names it is given before the first is added.
template <class Shader, class... Names>
inline void SetNames(Shader& a_shader, const char* a_name, const char* a_originalShaderName, const Names&... a_constants)
{
    a_shader.name = a_name;
    a_shader.originalShaderName = a_originalShaderName;
    const std::uint32_t used = a_shader.psConstantNames.iSize;
    const std::uint32_t capacity = a_shader.psConstantNames.iAllocSize;
    const std::uint32_t wanted = used + sizeof...(Names);
    a_shader.psConstantNames.Reserve(capacity > wanted ? capacity : wanted);
    // The names are added in order; the 0 keeps the list valid for a shader without constants.
    const std::uint32_t added[] = { 0, a_shader.psConstantNames.Add(a_constants)... };
}

// Adds the names of a shader's vertex constants in the same way.
template <class Shader, class... Names>
inline void AddVertexConstants(Shader& a_shader, const Names&... a_constants)
{
    const std::uint32_t used = a_shader.vsConstantNames.iSize;
    const std::uint32_t capacity = a_shader.vsConstantNames.iAllocSize;
    const std::uint32_t wanted = used + sizeof...(Names);
    a_shader.vsConstantNames.Reserve(capacity > wanted ? capacity : wanted);
    const std::uint32_t added[] = { 0, a_shader.vsConstantNames.Add(a_constants)... };
}

// Sets up a shader that copies an image and takes no constants. The number of texture slots, the file, the texture and the value of unk130 are the same for all of them.
template <class Shader>
inline void SetUpCopy(Shader& a_shader, const char* a_name)
{
    a_shader.effectTextures.SetSize(2);
    a_shader.name = a_name;
    a_shader.originalShaderName = kISCopyShaderName;
    a_shader.samplerNames.Add(kImageTexture);
    a_shader.unk130 = kUnk130Copy;
}

// Names the shader, its file, its constants and its textures, then loads it.
inline BSImagespaceShaderCopyScaleBias::BSImagespaceShaderCopyScaleBias() : BSImagespaceShader(kISCopyScaleBiasShaderName)
{
    effectTextures.SetSize(2);
    name = kCopyScaleBiasClassName;
    originalShaderName = kISCopyShaderName;
    samplerNames.Add(kImageTexture);
    vsConstantNames.Add(kScaleBiasConstant);
    unk130 = kUnk130Copy;
    CreateShaders();
}

// Names the shader, its file and its textures, then loads it.
inline BSImagespaceShaderCopy::BSImagespaceShaderCopy() : BSImagespaceShader(kISCopyShaderName)
{
    SetUpCopy(*this, kCopyClassName);
    CreateShaders();
}

// Names the shader, its file and its textures, sets its viewport, then loads it.
inline BSImagespaceShaderCopyCustomViewport::BSImagespaceShaderCopyCustomViewport() : BSImagespaceShader(kISCopyCustomViewportShaderName)
{
    SetUpCopy(*this, kCopyCustomViewportClassName);
    viewport.x = 0.0f;
    viewport.y = 1.0f;
    viewport.z = 1.0f;
    viewport.w = 0.0f;
    CreateShaders();
}

// Names the shader, its file and its textures, then loads it.
inline BSImagespaceShaderCopyDynamicFetchDisabled::BSImagespaceShaderCopyDynamicFetchDisabled() : BSImagespaceShader(kISCopyDynamicFetchDisabledShaderName)
{
    SetUpCopy(*this, kCopyDynamicFetchDisabledClassName);
    CreateShaders();
}

// Names the shader, its file, its constants and its textures, then loads it.
inline BSImagespaceShaderGreyScale::BSImagespaceShaderGreyScale() : BSImagespaceShader(kISCopyGreyScaleShaderName)
{
    effectTextures.SetSize(2);
    name = kGreyScaleClassName;
    originalShaderName = kISCopyShaderName;
    samplerNames.Add(kImageTexture);
    psConstantNames.Add(kColorSelectConstant);
    unk130 = kUnk130Copy;
    CreateShaders();
}

// Names the shader, its file, its constants and its textures, then loads it.
inline BSImagespaceShaderTextureMask::BSImagespaceShaderTextureMask() : BSImagespaceShader(kISCopyTextureMaskShaderName)
{
    effectTextures.SetSize(2);
    name = kTextureMaskClassName;
    originalShaderName = kISCopyShaderName;
    samplerNames.Add(kImageTexture);
    vsConstantNames.Add(kRotationMatrixConstant);
    unk130 = kUnk130Copy;
    CreateShaders();
}

// Names the shader, its file, its constants and its textures, then loads it.
inline BSImagespaceShaderMap::BSImagespaceShaderMap() : BSImagespaceShader(kISMapShaderName)
{
    effectTextures.SetSize(2);
    SetNames(*this, kMapClassName, kISMapShaderName, kCameraPosConstant);
    samplerNames.Add(kSrc0Texture);
    CreateShaders();
}

// Names the shader, its file, its constants and its textures, then loads it.
inline BSImagespaceShaderLocalMap::BSImagespaceShaderLocalMap() : BSImagespaceShader(kISLocalMapShaderName)
{
    effectTextures.SetSize(2);
    SetNames(*this, kLocalMapClassName, kISLocalMapShaderName, kTexelSizeConstant);
    samplerNames.Add(kImageTexture);
    unk130 = kUnk130LocalMap;
    CreateShaders();
}

// Names the shader and its file, then loads it.
inline BSImagespaceShaderWaterDisplacementClearSimulation::BSImagespaceShaderWaterDisplacementClearSimulation() : BSImagespaceShader(kISWaterDisplacementClearSimulationShaderName)
{
    effectTextures.SetSize(1);
    name = kWaterDisplacementClearSimulationClassName;
    originalShaderName = kISWaterDisplacementShaderName;
    unk88 = false;
    CreateShaders();
}

// Names the shader and its file, then loads it.
inline BSImagespaceShaderWaterDisplacementRainRipple::BSImagespaceShaderWaterDisplacementRainRipple() : BSImagespaceShader(kISWaterDisplacementRainRippleShaderName)
{
    effectTextures.SetSize(1);
    name = kWaterDisplacementRainRippleClassName;
    originalShaderName = kISWaterDisplacementShaderName;
    unk88 = false;
    CreateShaders();
}

// Names the shader, its file and its constants, then loads it.
inline BSImagespaceShaderWaterDisplacementWadingRipple::BSImagespaceShaderWaterDisplacementWadingRipple() : BSImagespaceShader(kISWaterDisplacementWadingRippleShaderName)
{
    effectTextures.SetSize(1);
    name = kWaterDisplacementWadingRippleClassName;
    originalShaderName = kISWaterDisplacementShaderName;
    AddVertexConstants(*this, kTranslationMatrix0Constant, kTranslationMatrix1Constant);
    unk88 = false;
    CreateShaders();
}

// Names the shader, its file and its textures, then loads it.
inline BSImagespaceShaderISBasicCopy::BSImagespaceShaderISBasicCopy() : BSImagespaceShader(kISBasicCopyShaderName)
{
    effectTextures.SetSize(2);
    SetNames(*this, kISBasicCopyClassName, kISBasicCopyShaderName);
    samplerNames.Add(kSourceLowerCaseTexture);
    unk1A0 = true;
    isComputeShader = false;
    CreateShaders();
}

// Names the shader, its file and its textures, then loads it.
inline BSImagespaceShaderISDebugSnow::BSImagespaceShaderISDebugSnow() : BSImagespaceShader(kISDebugSnowShaderName)
{
    effectTextures.SetSize(3);
    SetNames(*this, kISDebugSnowClassName, kISDebugSnowShaderName);
    samplerNames.Add(kSnowAlphaSpecTexture);
    samplerNames.Add(kSceneTexture);
    unk1A0 = true;
    isComputeShader = false;
    CreateShaders();
}

// Names the shader, its file, its constants and its textures, then loads it.
inline BSImagespaceShaderISExp::BSImagespaceShaderISExp() : BSImagespaceShader(kISExpShaderName)
{
    effectTextures.SetSize(2);
    SetNames(*this, kISExpClassName, kISExpShaderName, kParamsConstant);
    samplerNames.Add(kOriginalTexture);
    unk1A0 = true;
    isComputeShader = false;
    CreateShaders();
}

// Names the shader, its file, its constants and its textures, then loads it.
inline BSImagespaceShaderISPerlinNoiseCS::BSImagespaceShaderISPerlinNoiseCS() : BSImagespaceShader(kISPerlinNoiseCSShaderName)
{
    effectTextures.SetSize(1);
    SetNames(*this, kISPerlinNoiseCSClassName, kISPerlinNoiseCSShaderName, kTex3DSizeConstant);
    uavNames.Add(kOutDensityTextureTexture);
    unk1A0 = true;
    isComputeShader = true;
    CreateShaders();
}

// Names the shader, its file, its constants and its textures, then loads it.
inline BSImagespaceShaderISPerlinNoise2DCS::BSImagespaceShaderISPerlinNoise2DCS() : BSImagespaceShader(kISPerlinNoise2DCSShaderName)
{
    effectTextures.SetSize(1);
    SetNames(*this, kISPerlinNoise2DCSClassName, kISPerlinNoiseCSShaderName, kTex3DSizeConstant);
    uavNames.Add(kOutDensityTextureTexture);
    unk1A0 = true;
    isComputeShader = true;
    CreateShaders();
}

// Names the shader, its file, its constants and its textures, then loads it.
inline BSImagespaceShaderISSAOBlurH::BSImagespaceShaderISSAOBlurH() : BSImagespaceShader(kISSAOBlurHShaderName)
{
    effectTextures.SetSize(2);
    SetNames(*this, kISSAOBlurHClassName, kISSAOBlurShaderName, kScreenInfosConstant);
    samplerNames.Add(kSourceLowerCaseTexture);
    unk1A0 = true;
    isComputeShader = false;
    CreateShaders();
}

// Names the shader, its file, its constants and its textures, then loads it.
inline BSImagespaceShaderISSAOBlurV::BSImagespaceShaderISSAOBlurV() : BSImagespaceShader(kISSAOBlurVShaderName)
{
    effectTextures.SetSize(2);
    SetNames(*this, kISSAOBlurVClassName, kISSAOBlurShaderName, kScreenInfosConstant);
    samplerNames.Add(kSourceLowerCaseTexture);
    unk1A0 = true;
    isComputeShader = false;
    CreateShaders();
}

// Names the shader, its file and its textures, then loads it.
inline BSImagespaceShaderISSILComposite::BSImagespaceShaderISSILComposite() : BSImagespaceShader(kISSILCompositeShaderName)
{
    effectTextures.SetSize(3);
    SetNames(*this, kISSILCompositeClassName, kISSILCompositeShaderName);
    samplerNames.Add(kSourceLowerCaseTexture);
    samplerNames.Add(kIndLightingTexture);
    unk1A0 = true;
    isComputeShader = false;
    CreateShaders();
}

// Names the shader, its file, its constants and its textures, then loads it.
inline BSImagespaceShaderISUpsampleDynamicResolution::BSImagespaceShaderISUpsampleDynamicResolution() : BSImagespaceShader(kISUpsampleDynamicResolutionShaderName)
{
    effectTextures.SetSize(2);
    SetNames(*this, kISUpsampleDynamicResolutionClassName, kISUpsampleDynamicResolutionShaderName, kUpsampleParametersConstant);
    samplerNames.Add(kSourceLowerCaseTexture);
    unk1A0 = true;
    isComputeShader = false;
    CreateShaders();
}

// Names the shader and its file, then loads it.
inline BSImagespaceShaderISUnderwaterMask::BSImagespaceShaderISUnderwaterMask() : BSImagespaceShader(kISUnderwaterMaskShaderName)
{
    effectTextures.SetSize(1);
    SetNames(*this, kISUnderwaterMaskClassName, kWaterShaderName);
    unk1A0 = true;
    isComputeShader = false;
    CreateShaders();
}

// Each of these objects is made with some of the late shaders. That it runs them, and so every class name here, is a guess from the names of the shaders.

// The members that several of the passes start with: the one shader and a flag.
class ShaderPass
{
public:
    BSImagespaceShader* shader;  // 00
    bool unk08;                  // 08
};
static_assert(sizeof(ShaderPass) == 0x10, "ShaderPass size");

class ApplyReflectionsPass : public ShaderPass
{
public:
    ApplyReflectionsPass(BSImagespaceShader* a_applyReflections);  // callee at 0x153dd30, declared only; accepted on main under another name
};
static_assert(sizeof(ApplyReflectionsPass) == 0x10, "ApplyReflectionsPass size");

class ApplyVolumetricLightingPass
{
public:
    ApplyVolumetricLightingPass(BSImagespaceShader* a_applyVolumetricLighting);  // callee at 0x153df40, declared only; accepted on main under another name

    BSImagespaceShader* applyVolumetricLighting;
    bool unk08;
    bool unk09;
};
static_assert(sizeof(ApplyVolumetricLightingPass) == 0x10, "ApplyVolumetricLightingPass size");

class BasicCopyPass : public ShaderPass
{
public:
    BasicCopyPass(BSImagespaceShader* a_basicCopy);  // callee at 0x153e420, declared only; accepted on main under another name
};
static_assert(sizeof(BasicCopyPass) == 0x10, "BasicCopyPass size");

class ImageBasedLensFlarePass
{
public:
    ImageBasedLensFlarePass(BSImagespaceShader* a_blur, BSImagespaceShader* a_downsample, BSImagespaceShader* a_downsampleIgnoreBrightest, BSImagespaceShader* a_downsampleCS, BSImagespaceShader* a_downsampleIgnoreBrightestCS, BSImagespaceShader* a_iblensFlares);  // callee at 0x153e4a0, declared only

    BSImagespaceShader* blur;
    BSImagespaceShader* downsample;
    BSImagespaceShader* downsampleIgnoreBrightest;
    BSImagespaceShader* downsampleCS;
    BSImagespaceShader* downsampleIgnoreBrightestCS;
    BSImagespaceShader* iblensFlares;
    bool unk30;
    bool unk31;  // 31
    void* unk38;
    ImageSpaceTexture unk40;
    void* unk60;
    ImageSpaceTexture unk68;
};
static_assert(sizeof(ImageBasedLensFlarePass) == 0x88, "ImageBasedLensFlarePass size");

class SeparableBlurPass
{
public:
    SeparableBlurPass(BSImagespaceShader* a_volumetricLightingBlurHCS, BSImagespaceShader* a_volumetricLightingBlurVCS, BSImagespaceShader* a_reflectionBlurHCS, BSImagespaceShader* a_reflectionBlurVCS, BSImagespaceShader* a_parallaxMaskBlurHCS, BSImagespaceShader* a_parallaxMaskBlurVCS, BSImagespaceShader* a_depthOfFieldBlurHCS, BSImagespaceShader* a_depthOfFieldBlurVCS);  // callee at 0x1540300, declared only; accepted on main under another name

    BSImagespaceShader* volumetricLightingBlurHCS;
    BSImagespaceShader* volumetricLightingBlurVCS;
    BSImagespaceShader* reflectionBlurHCS;
    BSImagespaceShader* reflectionBlurVCS;
    BSImagespaceShader* parallaxMaskBlurHCS;
    BSImagespaceShader* parallaxMaskBlurVCS;
    BSImagespaceShader* depthOfFieldBlurHCS;
    BSImagespaceShader* depthOfFieldBlurVCS;
    bool unk40;
};
static_assert(sizeof(SeparableBlurPass) == 0x48, "SeparableBlurPass size");

class LightEffectCompositePass
{
public:
    LightEffectCompositePass(BSImagespaceShader* a_compositeVolumetricLighting, BSImagespaceShader* a_compositeLensFlare, BSImagespaceShader* a_compositeLensFlareVolumetricLighting);  // callee at 0x1540ac0, declared only; accepted on main under another name

    BSImagespaceShader* compositeVolumetricLighting;
    BSImagespaceShader* compositeLensFlare;
    BSImagespaceShader* compositeLensFlareVolumetricLighting;
    bool unk18;
};
static_assert(sizeof(LightEffectCompositePass) == 0x20, "LightEffectCompositePass size");

class CopySubRegionPass
{
public:
    CopySubRegionPass(BSImagespaceShader* a_copySubRegionCS);  // callee at 0x1540d80, declared only; accepted on main under another name

    BSImagespaceShader* copySubRegionCS;
    std::uint64_t unk08;
    std::uint64_t unk10;
    std::uint64_t unk18;
    std::uint64_t unk20;
    std::uint64_t unk28;
    std::uint64_t unk30;
    std::uint64_t unk38;
    std::uint8_t unk40[0x28];
};
static_assert(sizeof(CopySubRegionPass) == 0x68, "CopySubRegionPass size");

class DebugSnowPass : public ShaderPass
{
public:
    DebugSnowPass(BSImagespaceShader* a_debugSnow);  // callee at 0x1540fa0, declared only; accepted on main under another name
};
static_assert(sizeof(DebugSnowPass) == 0x10, "DebugSnowPass size");

class ExpPass
{
public:
    ExpPass(BSImagespaceShader* a_exp);  // callee at 0x15410e0, declared only; accepted on main under another name

    BSImagespaceShader* exp;
    bool unk08;
    std::int32_t unk0C;
    std::int32_t unk10;
};
static_assert(sizeof(ExpPass) == 0x18, "ExpPass size");

class LightingCompositePass
{
public:
    LightingCompositePass(BSImagespaceShader* a_lightingComposite, BSImagespaceShader* a_lightingCompositeNoDirectionalLight, BSImagespaceShader* a_lightingCompositeMenu);  // callee at 0x1541210, declared only; accepted on main under another name

    BSImagespaceShader* lightingComposite;
    BSImagespaceShader* lightingCompositeNoDirectionalLight;
    BSImagespaceShader* lightingCompositeMenu;
    std::uint32_t unk18;
};
static_assert(sizeof(LightingCompositePass) == 0x20, "LightingCompositePass size");

class PerlinNoisePass
{
public:
    PerlinNoisePass(BSImagespaceShader* a_perlinNoiseCS, BSImagespaceShader* a_perlinNoise2DCS);  // callee at 0x1541630, declared only; accepted on main under another name

    BSImagespaceShader* perlinNoiseCS;
    BSImagespaceShader* perlinNoise2DCS;
    bool unk10;
};
static_assert(sizeof(PerlinNoisePass) == 0x18, "PerlinNoisePass size");

class ReflectionsRayTracingPass
{
public:
    ReflectionsRayTracingPass(BSImagespaceShader* a_reflectionsRayTracing, BSImagespaceShader* a_reflectionsDebugSpecMask);  // callee at 0x1541850, declared only; accepted on main under another name

    BSImagespaceShader* reflectionsRayTracing;
    BSImagespaceShader* reflectionsDebugSpecMask;
    bool unk10;
    bool unk11;
    BSTArray<void*> items;  // only the size of an element is known
    bool unk30;
    std::uint32_t unk34;
};
static_assert(sizeof(ReflectionsRayTracingPass) == 0x38, "ReflectionsRayTracingPass size");

class AmbientOcclusionPass
{
public:
    AmbientOcclusionPass(BSImagespaceShader* a_saoBlurH, BSImagespaceShader* a_saoBlurV, BSImagespaceShader* a_saoCameraZ, BSImagespaceShader* a_saoCompositeSAO, BSImagespaceShader* a_saoCompositeFog, BSImagespaceShader* a_saoCompositeSAOFog, BSImagespaceShader* a_minify, BSImagespaceShader* a_minifyContrast, BSImagespaceShader* a_saoRawAO, BSImagespaceShader* a_saoRawAONoTemporal);  // callee at 0x1541e20, declared only; accepted on main under another name

    BSImagespaceShader* saoBlurH;
    BSImagespaceShader* saoBlurV;
    BSImagespaceShader* saoCameraZ;
    BSImagespaceShader* saoCompositeSAO;
    BSImagespaceShader* saoCompositeFog;
    BSImagespaceShader* saoCompositeSAOFog;
    BSImagespaceShader* minify;
    BSImagespaceShader* minifyContrast;
    BSImagespaceShader* saoRawAO;
    BSImagespaceShader* saoRawAONoTemporal;
    bool enableSAO;
    std::uint32_t unk54;
    std::uint64_t unk58[3];
};
static_assert(sizeof(AmbientOcclusionPass) == 0x70, "AmbientOcclusionPass size");

class AmbientOcclusionComputePass
{
public:
    AmbientOcclusionComputePass(BSImagespaceShader* a_saoBlurHCS, BSImagespaceShader* a_saoBlurVCS, BSImagespaceShader* a_saoCameraZAndMipsCS, BSImagespaceShader* a_saoRawAOCS);  // callee at 0x15434c0, declared only; accepted on main under another name

    BSImagespaceShader* saoBlurHCS;
    BSImagespaceShader* saoBlurVCS;
    BSImagespaceShader* saoCameraZAndMipsCS;
    BSImagespaceShader* saoRawAOCS;
    bool unk20;
    std::uint32_t unk24;
    bool unk28;
    std::uint32_t unk2C;
    std::uint32_t unk30;
    bool unk34;
    bool unk35;
    bool unk36;
};
static_assert(sizeof(AmbientOcclusionComputePass) == 0x38, "AmbientOcclusionComputePass size");

class IndirectLightingPass
{
public:
    IndirectLightingPass(BSImagespaceShader* a_silComposite, BSImagespaceShader* a_silRawInd);  // callee at 0x1543d00, declared only

    BSImagespaceShader* silComposite;
    BSImagespaceShader* silRawInd;
    bool unk10;
    std::uint32_t unk14;
};
static_assert(sizeof(IndirectLightingPass) == 0x18, "IndirectLightingPass size");

class SimpleColorPass
{
public:
    SimpleColorPass(BSImagespaceShader* a_simpleColor, BSImagespaceShader* a_displayDepth);  // callee at 0x1544640, declared only; accepted on main under another name

    BSImagespaceShader* simpleColor;
    BSImagespaceShader* displayDepth;
    bool active;
    std::uint8_t unk11[0x13];
    float values[4];
    float threshold;
    float scale;
};
static_assert(sizeof(SimpleColorPass) == 0x40, "SimpleColorPass size");

class SnowSubsurfacePass
{
public:
    SnowSubsurfacePass(BSImagespaceShader* a_snowSSS);  // callee at 0x1544a80, declared only; accepted on main under another name

    BSImagespaceShader* snowSSS;
    bool active;
    std::uint32_t counters[9];
};
static_assert(sizeof(SnowSubsurfacePass) == 0x30, "SnowSubsurfacePass size");

class TemporalAntiAliasingPass
{
public:
    TemporalAntiAliasingPass(BSImagespaceShader* a_temporalAA, BSImagespaceShader* a_temporalAA_UI, BSImagespaceShader* a_temporalAA_Water);  // callee at 0x1544d30, declared only; accepted on main under another name

    BSImagespaceShader* temporalAA;
    BSImagespaceShader* temporalAA_UI;
    BSImagespaceShader* temporalAA_Water;
    bool enabled;
    float x;
    float y;
    float scaleX;
    float scaleY;
    std::uint32_t count;
    std::uint32_t mask;
    float offsets[2];
    std::uint8_t mode;
};
static_assert(sizeof(TemporalAntiAliasingPass) == 0x40, "TemporalAntiAliasingPass size");

class UpsampleDynamicResolutionPass : public ShaderPass
{
public:
    UpsampleDynamicResolutionPass(BSImagespaceShader* a_upsampleDynamicResolution);  // callee at 0x1546490, declared only; accepted on main under another name
};
static_assert(sizeof(UpsampleDynamicResolutionPass) == 0x10, "UpsampleDynamicResolutionPass size");

class WaterBlendPass
{
public:
    WaterBlendPass(BSImagespaceShader* a_waterBlend);  // callee at 0x15466c0, declared only; accepted on main under another name

    BSImagespaceShader* waterBlend;
    bool unk08;
    std::uint32_t unk0C;
};
static_assert(sizeof(WaterBlendPass) == 0x10, "WaterBlendPass size");

class UnderwaterMaskPass : public ShaderPass
{
public:
    UnderwaterMaskPass(BSImagespaceShader* a_underwaterMask);  // callee at 0x1546e60, declared only; accepted on main under another name

    void* unk10;
};
static_assert(sizeof(UnderwaterMaskPass) == 0x18, "UnderwaterMaskPass size");

// The value inside the setting object that switches volumetric lighting on; the meaning is read from the effect it guards.
extern bool g_volumetricLightingEnabled;  // data at 0x20d8ec0
