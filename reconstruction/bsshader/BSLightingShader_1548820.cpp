// Source exposure: mixed (community headers; the executable's run-time type information; CrashLogger PDB names and layouts; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1548820 BSLightingShader::SetupMaterial
// CI hash: 0x1548820 ?SetupMaterial@BSLightingShader@@UEAAXPEBVBSShaderMaterial@@@Z
// TextureSlot, k*Slot, kMaterialGroup, SpecularConstant, GetFeature, GetVertexConstant, GetPixelConstant, SetConstant, SetSnowTilingConstant: GUESS(low)
// Adapted bodies: none known. The origin check reports two short helpers of the header as similar to sibling bodies; the header names them.
#include "BSLightingShader_1548820.h"

namespace
{
    constexpr std::uint32_t kMaterialGroup = 1;

    // Pixel shader texture slots.
    enum TextureSlot : std::uint32_t
    {
        kDiffuseSlot = 0,
        kNormalSlot = 1,
        kSpecularSlot = 2,
        kHeightSlot = 3,
        kDetailSlot = 4,
        kGlowSlot = 6,
        kLandNormalSlot = 7,
        kLayerSlot = 8,
        kBackLightSlot = 9,
        kAdaptedLightSlot = 11,
        kRimSoftLightSlot = 12,
        kLandOverlaySlot = 13,
        kLandNoiseSlot = 15
    };

    // The specular color of a surface and how sharp its highlights are.
    struct SpecularConstant
    {
        NiColor color;  // 0
        float   power;  // C
    };

    // Reads the kind of surface from bits 24 to 29 of the raw technique.
    inline BSShaderMaterial::Feature GetFeature(std::uint32_t a_rawTechnique)
    {
        return static_cast<BSShaderMaterial::Feature>((a_rawTechnique >> 24) & 0x3F);
    }

    // Finds a constant of the current vertex shader.
    inline float* GetVertexConstant(const BSGraphics::ConstantGroup& a_group, std::uint32_t a_index)
    {
        return a_group.GetConstant(g_currentVertexShader->constantTable, a_index);
    }

    // Finds a constant of the current pixel shader.
    template <class T = float>
    inline T* GetPixelConstant(const BSGraphics::ConstantGroup& a_group, std::uint32_t a_index)
    {
        return a_group.GetConstant<T>(g_currentPixelShader->constantTable, a_index);
    }

    // Writes the first two components of a shader constant.
    inline void SetConstant(float* a_constant, float a_x, float a_y)
    {
        a_constant[0] = a_x;
        a_constant[1] = a_y;
    }

    // Writes the first three components of a shader constant.
    inline void SetConstant(float* a_constant, float a_x, float a_y, float a_z)
    {
        a_constant[0] = a_x;
        a_constant[1] = a_y;
        a_constant[2] = a_z;
    }

    // Writes all four components of a shader constant.
    inline void SetConstant(float* a_constant, float a_x, float a_y, float a_z, float a_w)
    {
        a_constant[0] = a_x;
        a_constant[1] = a_y;
        a_constant[2] = a_z;
        a_constant[3] = a_w;
    }

    // Writes how snowy the last two landscape textures are, the snow mask switch and the size of one tile of the normals.
    inline void SetSnowTilingConstant(float* a_constant, float a_fifthIsSnow, float a_sixthIsSnow, float a_mask, std::int32_t a_tilingFactor)
    {
        a_constant[0] = a_fifthIsSnow;
        a_constant[1] = a_sixthIsSnow;
        a_constant[2] = a_mask;
        a_constant[3] = 1.0f / a_tilingFactor;
    }
}

// Fills and binds the constants and textures of a lighting material for the current technique.
void BSLightingShader::SetupMaterial(const BSShaderMaterial* a_material)
{
    const auto* const material = static_cast<const BSLightingShaderMaterialBase*>(a_material);

    BSGraphics::VertexShader* const vertexShader = g_currentVertexShader;
    BSGraphics::PixelShader* const  pixelShader = g_currentPixelShader;
    BSGraphics::ConstantGroup& vertexGroup = vertexShader->constantBuffers[kMaterialGroup];
    vertexGroup.Map();
    BSGraphics::ConstantGroup& pixelGroup = pixelShader->constantBuffers[kMaterialGroup];
    pixelGroup.Map();

    bool setupBaseTextures = true;
    const bool specular = (currentRawTechnique & kSpecular) != 0;

    using Feature = BSShaderMaterial::Feature;
    switch (GetFeature(currentRawTechnique)) {
    case Feature::kGlowMap: {
        const auto* const glowmap = static_cast<const BSLightingShaderMaterialGlowmap*>(material);
        SetupTexture(kGlowSlot, glowmap->glowTexture.get(), glowmap);
        break;
    }
    case Feature::kEye: {
        const auto* const eye = static_cast<const BSLightingShaderMaterialEye*>(material);
        SetupEnvmapTexture(eye->envTexture.get(), eye);
        SetupEnvmapMaskTexture(eye->envMaskTexture.get(), eye, specular);

        SetConstant(GetVertexConstant(vertexGroup, kVSFirstEyeCenter), eye->eyeCenter[0].x, eye->eyeCenter[0].y, eye->eyeCenter[0].z);
        SetConstant(GetVertexConstant(vertexGroup, kVSSecondEyeCenter), eye->eyeCenter[1].x, eye->eyeCenter[1].y, eye->eyeCenter[1].z);

        SetConstant(GetPixelConstant(pixelGroup, kPSEnvironmentMap), eye->envMapScale, eye->envMaskTexture ? 1.0f : 0.0f);
        break;
    }
    case Feature::kEnvironmentMap: {
        const auto* const envmap = static_cast<const BSLightingShaderMaterialEnvmap*>(material);
        SetupEnvmapTexture(envmap->envTexture.get(), envmap);
        SetupEnvmapMaskTexture(envmap->envMaskTexture.get(), envmap, specular);

        SetConstant(GetPixelConstant(pixelGroup, kPSEnvironmentMap), envmap->envMapScale, envmap->envMaskTexture ? 1.0f : 0.0f);
        break;
    }
    case Feature::kParallax: {
        const auto* const parallax = static_cast<const BSLightingShaderMaterialParallax*>(material);
        SetupTexture(kHeightSlot, parallax->heightTexture.get(), parallax);
        break;
    }
    case Feature::kParallaxOcc: {
        const auto* const parallaxOcc = static_cast<const BSLightingShaderMaterialParallaxOcc*>(material);
        SetupTexture(kHeightSlot, parallaxOcc->heightTexture.get(), parallaxOcc);

        SetConstant(GetPixelConstant(pixelGroup, kPSParallaxOcclusion), parallaxOcc->parallaxOccScale, parallaxOcc->parallaxOccMaxPasses);
        break;
    }
    case Feature::kFaceGen: {
        const auto* const facegen = static_cast<const BSLightingShaderMaterialFacegen*>(material);
        SetupTexture(kHeightSlot, facegen->tintTexture.get(), facegen);
        SetupTexture(kDetailSlot, facegen->detailTexture.get(), facegen);
        SetupTexture(kRimSoftLightSlot, facegen->subsurfaceTexture.get(), facegen);
        break;
    }
    case Feature::kFaceGenRGBTint:
    case Feature::kHairTint: {
        // The hair material keeps its tint color in the same place.
        const auto* const tint = static_cast<const BSLightingShaderMaterialFacegenTint*>(material);
        SetConstant(GetPixelConstant(pixelGroup, kPSTintColor), tint->tintColor.red, tint->tintColor.green, tint->tintColor.blue);
        break;
    }
    case Feature::kMultiTexLand:
    case Feature::kMultiTexLandLODBlend: {
        const auto* const landscape = static_cast<const BSLightingShaderMaterialLandscape*>(material);
        SetConstant(GetPixelConstant(pixelGroup, kPSTerrainTexture), landscape->terrainTexOffsetX, landscape->terrainTexOffsetY, g_terrainFadeSwitch ? 1.0f : 0.0f, landscape->terrainTexFade);

        g_shadowState.SetTexture(kDiffuseSlot, landscape->diffuseTexture.get());
        g_shadowState.SetTexture(kLandNormalSlot, landscape->normalTexture.get());
        for (std::uint32_t i = 0; i < landscape->numLandscapeTextures; ++i) {
            const std::uint32_t diffuseSlot = i + 1;
            const std::uint32_t normalSlot = i + 8;
            g_shadowState.SetTexture(diffuseSlot, landscape->landscapeDiffuseTexture[i].get());
            g_shadowState.SetTextureAddressMode(diffuseSlot, BSGraphics::kWrapSWrapT);
            g_shadowState.SetTexture(normalSlot, landscape->landscapeNormalTexture[i].get());
            g_shadowState.SetTextureAddressMode(normalSlot, BSGraphics::kWrapSWrapT);
        }
        if (landscape->terrainOverlayTexture) {
            g_shadowState.SetTexture(kLandOverlaySlot, landscape->terrainOverlayTexture.get());
            g_shadowState.SetTextureAddressMode(kLandOverlaySlot, BSGraphics::kClampSClampT);
        }
        if (landscape->terrainNoiseTexture) {
            SetupTexture(kLandNoiseSlot, landscape->terrainNoiseTexture.get(), landscape);
        }
        setupBaseTextures = false;

        SetConstant(GetPixelConstant(pixelGroup, kPSLandscapeSpecularFirst), landscape->textureIsSpecPower[0], landscape->textureIsSpecPower[1], landscape->textureIsSpecPower[2], landscape->textureIsSpecPower[3]);
        SetConstant(GetPixelConstant(pixelGroup, kPSLandscapeSpecularLast), landscape->textureIsSpecPower[4], landscape->textureIsSpecPower[5], 0.0f, 0.0f);

        if (currentRawTechnique & kSnow) {
            SetConstant(GetPixelConstant(pixelGroup, kPSLandscapeSnowFirst), landscape->textureIsSnow[0], landscape->textureIsSnow[1], landscape->textureIsSnow[2], landscape->textureIsSnow[3]);
            SetSnowTilingConstant(GetPixelConstant(pixelGroup, kPSLandscapeSnowLast), landscape->textureIsSnow[4], landscape->textureIsSnow[5], g_snowMaskSetting.data.b ? 1.0f : 0.0f, g_landscapeNormalTilingSetting.data.i);
        }
        break;
    }
    case Feature::kLODLand:
    case Feature::kLODLandNoise: {
        const auto* const lodLandscape = static_cast<const BSLightingShaderMaterialLODLandscape*>(material);
        SetConstant(GetPixelConstant(pixelGroup, kPSTerrainTexture), lodLandscape->terrainTexOffsetX, lodLandscape->terrainTexOffsetY, g_terrainFadeSwitch ? 1.0f : 0.0f, lodLandscape->terrainTexFade);

        if (GetFeature(currentRawTechnique) == Feature::kLODLandNoise) {
            if (lodLandscape->landscapeNoiseTexture) {
                SetupTexture(kLandNoiseSlot, lodLandscape->landscapeNoiseTexture.get(), lodLandscape);
            }
            g_shadowState.SetTextureAddressMode(kLandNoiseSlot, BSGraphics::kWrapSWrapT);
            g_shadowState.SetTextureFilterMode(kLandNoiseSlot, BSGraphics::kBilinear);
        }
        break;
    }
    case Feature::kMultiIndexTriShapeSnow: {
        const auto* const snow = static_cast<const BSLightingShaderMaterialSnow*>(material);
        SetConstant(GetPixelConstant(pixelGroup, kPSSparkle), snow->sparkleParams.red, snow->sparkleParams.green, snow->sparkleParams.blue, snow->sparkleParams.alpha);
        break;
    }
    case Feature::kMultilayerParallax: {
        const auto* const multiLayer = static_cast<const BSLightingShaderMaterialMultiLayerParallax*>(material);
        SetupTexture(kLayerSlot, multiLayer->layerTexture.get(), multiLayer);

        SetConstant(GetPixelConstant(pixelGroup, kPSLayerParallax), multiLayer->parallaxLayerThickness, multiLayer->parallaxRefractionScale, multiLayer->parallaxInnerLayerUScale, multiLayer->parallaxInnerLayerVScale);

        SetupEnvmapTexture(multiLayer->envTexture.get(), multiLayer);
        SetupEnvmapMaskTexture(multiLayer->envMaskTexture.get(), multiLayer, specular);

        SetConstant(GetPixelConstant(pixelGroup, kPSEnvironmentMap), multiLayer->envmapScale, multiLayer->envMaskTexture ? 1.0f : 0.0f);
        break;
    }
    }

    float* const texcoordOffset = GetVertexConstant(vertexGroup, kVSTextureTransform);
    texcoordOffset[0] = material->texCoordOffset[g_textureTransformCurrentBuffer].x;
    texcoordOffset[1] = material->texCoordOffset[g_textureTransformCurrentBuffer].y;
    texcoordOffset[2] = material->texCoordScale[g_textureTransformCurrentBuffer].x;
    texcoordOffset[3] = material->texCoordScale[g_textureTransformCurrentBuffer].y;

    if (currentRawTechnique & kSpecular) {
        SpecularConstant* const specularConstant = GetPixelConstant<SpecularConstant>(pixelGroup, kPSSpecularColor);
        const float colorScale = material->specularColorScale;
        NiColor color = material->specularColor;
        color *= colorScale;
        specularConstant->color = color;
        specularConstant->power = material->specularPower;

        if (currentRawTechnique & kModelSpaceNormals) {
            SetupTexture(kSpecularSlot, material->specularBackLightingTexture.get(), material);
            g_shadowState.SetTexture(kSpecularSlot, material->specularBackLightingTexture.get(), material->textureClampMode);
            g_shadowState.SetTextureFilterMode(kSpecularSlot, BSGraphics::kAnisotropic);
        }
    }

    if (currentRawTechnique & kAmbientSpecular) {
        *pixelGroup.GetConstant<NiColorA>(pixelShader->constantTable, kPSAmbientSpecular) = g_ambientSpecular;
    }

    if (currentRawTechnique & kSoftLighting) {
        g_shadowState.SetTexture(kRimSoftLightSlot, material->rimSoftLightingTexture.get(), material->textureClampMode);
        float* const lightingEffectParams = pixelGroup.GetConstant(pixelShader->constantTable, kPSSoftRimLight);
        lightingEffectParams[0] = material->subSurfaceLightRolloff;
        lightingEffectParams[1] = material->rimLightPower;
    }

    if (currentRawTechnique & kRimLighting) {
        g_shadowState.SetTexture(kRimSoftLightSlot, material->rimSoftLightingTexture.get(), material->textureClampMode);
        float* const lightingEffectParams = GetPixelConstant(pixelGroup, kPSSoftRimLight);
        lightingEffectParams[0] = material->subSurfaceLightRolloff;
        lightingEffectParams[1] = material->rimLightPower;
    }

    if (currentRawTechnique & kBackLighting) {
        g_shadowState.SetTexture(kBackLightSlot, material->specularBackLightingTexture.get(), material->textureClampMode);
    }

    if (currentRawTechnique & kSnow) {
        SetConstant(GetPixelConstant(pixelGroup, kPSSnowRimLight), g_snowRimIntensitySetting.data.f, g_snowRimGeometryPowerSetting.data.f, g_snowRimNormalPowerSetting.data.f, g_snowRimSwitchSetting.data.b ? 1.0f : 0.0f);
    }

    if (setupBaseTextures) {
        if (material->diffuseRenderTargetSourceIndex != -1) {
            const std::uint32_t clampMode = material->textureClampMode;
            g_shadowState.SetResourceView(kDiffuseSlot, g_renderer.renderTargets[material->diffuseRenderTargetSourceIndex].resourceView);
            g_shadowState.SetTextureAddressMode(kDiffuseSlot, clampMode);
        } else {
            SetupTexture(kDiffuseSlot, material->diffuseTexture.get(), material);
        }
        g_shadowState.SetTexture(kNormalSlot, material->normalTexture.get(), material->textureClampMode);
    }

    NiColorA skyLight;
    if (iblUp) {
        skyLight = skyColor0;
    } else {
        skyLight = cloudLightRadius;
    }
    SetConstant(GetPixelConstant(pixelGroup, kPSSkyLight), skyLightScale, skyLight.red, skyLight.green, skyLight.blue);

    if (currentRawTechnique & kCharacterLight) {
        if (g_adaptedLightTexture.renderTarget >= 0) {
            g_shadowState.SetResourceView(kAdaptedLightSlot, g_renderer.renderTargets[g_adaptedLightTexture.Function15550b0()].resourceView);
            g_shadowState.SetTextureAddressMode(kAdaptedLightSlot, BSGraphics::kClampSClampT);
        }
        NiColorA* const characterLightParams = pixelGroup.GetConstant<NiColorA>(pixelShader->constantTable, kPSCharacterLight);
        if (g_characterLightEnabled) {
            *characterLightParams = g_characterLight;
        } else {
            *characterLightParams = NiColorA{ 0.0f, 0.0f, 0.0f, 0.0f };
        }
    }

    vertexGroup.Unmap();
    pixelGroup.Unmap();
    g_context->VSSetConstantBuffers(kMaterialGroup, 1, &vertexGroup.buffer);
    g_context->PSSetConstantBuffers(kMaterialGroup, 1, &pixelGroup.buffer);
}
