// Source exposure: mixed (community headers and CommonLibSSE-NG matrix product; executable RTTI and strings; CrashLogger PDB; pinned image listing; matched units of this repo; F4/FNV siblings).
// Code origin: reconstructed from the pinned image listing with adapted bodies as listed in the header and below.
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x1549550 BSLightingShader::SetupGeometry
// CI hash: 0x1549550 ?SetupGeometry@BSLightingShader@@UEAAXPEAVBSRenderPass@@I@Z
// Adapted bodies: SetupLandBlendParams follows momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142890000_f_f2.cpp:83 (CC0-1.0); header helpers as listed in BSLightingShader_1549550.h.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142890000_f_f2.cpp:83 adapted for SetupLandBlendParams (CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142890000_f_o2.cpp:58 read for SetupDirectionalAmbient (CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142890000_d_f2.cpp:238 read for SetupGeometry structure (CC0-1.0)
#include "BSLightingShader_1549550.h"

namespace
{
    constexpr std::uint32_t kPerGeometrySlot = 2;
    constexpr std::uint32_t kMaxPointLights = 7;
    constexpr std::uint32_t kPointLightDataSize = kMaxPointLights * 4 * sizeof(float);

    // Texture slots of the projected snow, moss and dust.
    constexpr std::uint32_t kProjectedDiffuseSlot = 3;
    constexpr std::uint32_t kProjectedNormalSlot = 8;
    constexpr std::uint32_t kProjectedNormalDetailSlot = 10;
    constexpr std::uint32_t kProjectedNoiseSlot = 11;
    // Texture slots of the overlay of the world map.
    constexpr std::uint32_t kWorldMapOverlayNormalSlot = 12;
    constexpr std::uint32_t kWorldMapOverlaySnowSlot = 13;

    constexpr std::uint32_t kWrap = 3;
    constexpr std::uint32_t kBilinear = 1;

    constexpr std::uint32_t kBlendWriteColorOnly = 1;
    constexpr std::uint32_t kDepthModeDisabled = 0;
    constexpr std::uint32_t kDepthModeReadOnly = 1;
    constexpr std::uint32_t kTechniqueTypeShift = 24;
    constexpr std::uint32_t kTechniqueTypeBits = 0x3F;
    constexpr std::uint32_t kPointLightCountShift = 3;
    constexpr std::uint32_t kShadowLightCountShift = 6;
    constexpr std::uint32_t kLightCountMask = 7;

    constexpr std::uint32_t kStencilWriteFade = 11;
    constexpr float         kMaxStencilFade = 31.0f;
    constexpr float         kLandBlendSpeed = 0.2f;
    constexpr float         kLeafTimeScale = 6.0f;

    using Space = BSLightingShader::Space;

    // Opens a constant group of a shader for writing.
    template <class T>
    inline ConstantGroup* MapGroup(T* a_shader, std::uint32_t a_index)
    {
        ConstantGroup* const group = a_shader->GetConstantGroup(a_index);
        group->Map();
        return group;
    }

    // Looks up a vertex-shader constant slot in the mapped group.
    inline float* GetVertexConstant(const ConstantGroup* a_group, std::uint32_t a_index)
    {
        return a_group->GetConstant(g_shadowState.currentVertexShader->constantTable, a_index);
    }

    // Looks up a pixel-shader constant slot in the mapped group.
    inline float* GetPixelConstant(const ConstantGroup* a_group, std::uint32_t a_index)
    {
        return a_group->GetConstant(g_shadowState.currentPixelShader->constantTable, a_index);
    }

    // An approximate square root.
    inline float FastSqrt(float a_value)
    {
        const float half = a_value * 0.5f;
        union
        {
            float        f;
            std::int32_t i;
        } conv;
        conv.f = a_value;
        conv.i = 0x5F3759DF - (conv.i >> 1);
        const float y = conv.f;
        return (1.5f - half * y * y) * y * a_value;
    }

    // Writes the terrain texture origin (xy) and the interpolated grid centre relative to the geometry (zw).
    inline void SetupLandBlendParams(ConstantGroup* a_group, const NiPoint3& a_translate, float a_offsetX, float a_offsetY)
    {
        float* const constant = GetVertexConstant(a_group, BSLightingShader::kVSLandBlendParams);
        const float  elapsed = g_shaderState.timerValues[0] - g_shaderState.gridArrayLerpStart;
        const float  speed = kLandBlendSpeed / g_shaderState.landLOFadeSeconds;
        float        blend = elapsed * speed < 0.0f ? 0.0f : elapsed * speed;
        blend = blend > 1.0f ? 1.0f : blend;
        const NiPoint2 center = g_shaderState.oldGridArrayCenter + (g_shaderState.gridArrayCenter - g_shaderState.oldGridArrayCenter) * blend;
        if (blend == 1.0f) {
            g_landFading = false;
        }
        constant[0] = a_offsetX;
        constant[1] = a_offsetY;
        constant[2] = center.x - a_translate.x;
        constant[3] = center.y - a_translate.y;
    }

    // Writes how far and how fast the leaves of a tree move.
    inline void SetupTreeParams(ConstantGroup* a_group, const BSLightingShaderProperty* a_property)
    {
        float* const          treeParams = &a_group->data[g_shadowState.currentVertexShader->constantTable[BSLightingShader::kVSTreeParams]];
        BSFadeNode* const     fadeNode = a_property->fadeNode;
        BSLeafAnimNode* const leafNode = fadeNode != g_defaultFadeNode && fadeNode ? fadeNode->AsLeafAnimNode() : nullptr;

        treeParams[0] = 0.0f;
        treeParams[1] = g_shaderState.shadowSceneNode[0]->windMagnitude;

        const float distance = leafNode ? FastSqrt(leafNode->sqrDistanceToCamera) : 0.0f;
        const float fadeStart = g_shaderState.leafAnimDampenDistStart;
        const float fadeEnd = g_shaderState.leafAnimDampenDistEnd;
        const float amplitude = leafNode ? leafNode->leafAmplitudeRefr : 1.0f;
        float       fade = (1.0f - (distance - fadeStart) / (fadeEnd - fadeStart)) * amplitude;
        if (fade < 0.0f) {
            fade = 0.0f;
        }
        if (fade > amplitude) {
            fade = amplitude;
        }
        treeParams[2] = fade;
        treeParams[3] = leafNode ? leafNode->leafFrequency : 1.0f;

        float* const windTimers = GetVertexConstant(a_group, BSLightingShader::kVSWindTimers);
        windTimers[0] = leafNode ? leafNode->runningTime * kLeafTimeScale : 0.0f;
        windTimers[1] = leafNode ? leafNode->previousTimer * kLeafTimeScale : 0.0f;
        if (leafNode) {
            leafNode->previousTimer = leafNode->runningTime;
        }
    }

    // Writes the color of the sun and the direction towards it.
    inline void SetupDirectionalLight(ConstantGroup* a_group, const BSRenderPass* a_pass, const D3DXMATRIX& a_inverseWorld, Space a_space)
    {
        const auto* const        sun = static_cast<const NiDirectionalLight*>(a_pass->GetSceneLights()[0]->light);
        const PixelShader* const pixelShader = g_shadowState.currentPixelShader;
        float* const             color = a_group->GetConstant(pixelShader->constantTable, BSLightingShader::kPSDirLightColor);
        const float              scale = g_sceneState->lightScale * sun->fade;
        color[0] = scale * sun->diffuse.red;
        color[1] = scale * sun->diffuse.green;
        color[2] = scale * sun->diffuse.blue;

        NiPoint3* const constant = reinterpret_cast<NiPoint3*>(a_group->GetConstant(pixelShader->constantTable, BSLightingShader::kPSDirLightDirection));
        const NiPoint3  direction = -sun->GetWorldDirection();
        if (a_space == Space::SPACE_MODEL) {
            NiPoint3 modelDirection;
            D3DXVec3TransformNormal(&modelDirection, &direction, &a_inverseWorld);
            D3DXVec3Normalize(constant, &modelDirection);
        } else {
            D3DXVec3Normalize(constant, &direction);
        }
    }

    // Writes a transform as three rows, each with its part of the translation last.
    inline void WriteTransform(float* a_constant, const NiTransform& a_transform)
    {
        a_constant[0] = a_transform.rotate.entry[0][0];
        a_constant[1] = a_transform.rotate.entry[0][1];
        a_constant[2] = a_transform.rotate.entry[0][2];
        a_constant[3] = a_transform.translate.x;
        a_constant[4] = a_transform.rotate.entry[1][0];
        a_constant[5] = a_transform.rotate.entry[1][1];
        a_constant[6] = a_transform.rotate.entry[1][2];
        a_constant[7] = a_transform.translate.y;
        a_constant[8] = a_transform.rotate.entry[2][0];
        a_constant[9] = a_transform.rotate.entry[2][1];
        a_constant[10] = a_transform.rotate.entry[2][2];
        a_constant[11] = a_transform.translate.z;
    }

    // Writes the ambient light that depends on the direction of the surface.
    inline void SetupDirectionalAmbient(ConstantGroup* a_group, const NiMatrix3& a_modelToWorld, Space a_space)
    {
        float* const       constant = GetPixelConstant(a_group, BSLightingShader::kPSDirectionalAmbient);
        const NiTransform* ambient = &g_shaderState.directionalAmbientTransform;
        NiTransform        modelAmbient;
        if (a_space == Space::SPACE_MODEL) {
            modelAmbient.rotate = ambient->rotate * a_modelToWorld;
            modelAmbient.translate = ambient->translate;
            ambient = &modelAmbient;
        }
        WriteTransform(constant, *ambient);
    }

    // Writes the opacity of the material.
    inline void SetupMaterialAlpha(ConstantGroup* a_group, const BSLightingShaderProperty* a_property, bool a_lodFade)
    {
        float* const materialData = GetPixelConstant(a_group, BSLightingShader::kPSMaterialData);
        materialData[2] = a_property->alpha;
        if (a_lodFade) {
            materialData[2] *= a_property->fadeNode->lodFade;
        }
    }

    // Writes the scaled emissive color.
    inline void SetupEmitColor(ConstantGroup* a_group, const BSLightingShaderProperty* a_property)
    {
        const float scale = a_property->emissiveMult;
        NiColor     color = *a_property->emissiveColor;
        float*      constant = GetPixelConstant(a_group, BSLightingShader::kPSEmitColor);
        color.red *= scale;
        color.green *= scale;
        color.blue *= scale;
        *reinterpret_cast<NiColor*>(constant) = color;
    }

    // Writes the first three columns of a matrix, one after the other.
    inline void SetupTextureProj(ConstantGroup* a_group, const D3DXMATRIX& a_matrix)
    {
        float* const constant = GetVertexConstant(a_group, BSLightingShader::kVSTextureProj);
        NiColorA* const rows = reinterpret_cast<NiColorA*>(constant);
        rows[0].red = a_matrix(0, 0);
        rows[0].green = a_matrix(1, 0);
        rows[0].blue = a_matrix(2, 0);
        rows[0].alpha = a_matrix(3, 0);
        rows[1].red = a_matrix(0, 1);
        rows[1].green = a_matrix(1, 1);
        rows[1].blue = a_matrix(2, 1);
        rows[1].alpha = a_matrix(3, 1);
        rows[2].red = a_matrix(0, 2);
        rows[2].green = a_matrix(1, 2);
        rows[2].blue = a_matrix(2, 2);
        rows[2].alpha = a_matrix(3, 2);
    }

    // Builds the matrix that lays the projected texture over the world from above.
    inline void BuildTextureProj(D3DXMATRIXA16& a_out, const NiTransform& a_world, std::uint32_t a_technique)
    {
        NiTransform projection;
        projection.rotate.entry[0][0] = 0.0f;
        projection.rotate.entry[0][1] = 1.0f;
        projection.rotate.entry[0][2] = 0.0f;
        projection.rotate.entry[1][0] = -1.0f;
        projection.rotate.entry[1][1] = 0.0f;
        projection.rotate.entry[1][2] = 0.0f;
        projection.rotate.entry[2][0] = 0.0f;
        projection.rotate.entry[2][1] = 0.0f;
        projection.rotate.entry[2][2] = 1.0f;
        projection.translate = g_shadowState.posAdjust;
        projection.scale = 1.0f;

        D3DXMATRIXA16 projectionMatrix;
        Function15170c0(&projectionMatrix, &projection);
        if ((a_technique & BSLightingShader::kTechniqueTypeMask) == BSLightingShader::kEnvmap << kTechniqueTypeShift) {
            a_out = projectionMatrix;
        } else {
            D3DXMATRIXA16 worldMatrix;
            Function15170c0(&worldMatrix, &a_world);
            const NiPoint3& posAdjust = g_shadowState.posAdjust;
            worldMatrix._41 += posAdjust.x;
            worldMatrix._42 += posAdjust.y;
            worldMatrix._43 += posAdjust.z;
            a_out = worldMatrix * projectionMatrix;
        }
    }

    // Writes the position of the eye in the coordinates the surface is lit in.
    inline void SetupEyePosition(ConstantGroup* a_group, const D3DXMATRIX& a_inverseWorld, Space a_space)
    {
        NiPoint3* const constant = reinterpret_cast<NiPoint3*>(GetVertexConstant(a_group, BSLightingShader::kVSEyePosition));
        const NiPoint3& eyePosition = BSShaderAccumulator::GetCurrentAccumulator()->eyePosition;
        if (a_space == Space::SPACE_MODEL) {
            D3DXVec3TransformCoord(constant, &eyePosition, &a_inverseWorld);
        } else {
            *constant = eyePosition - g_shadowState.posAdjust;
        }
    }
}

// Writes the per-geometry constants of a lighting pass and sets its textures and its blend, depth and stencil state.
void BSLightingShader::SetupGeometry(BSRenderPass* a_pass, std::uint32_t a_renderFlags)
{
    BSGeometry* const geometry = a_pass->geometry;
    BSLightingShaderProperty* const property = a_pass->shaderProperty;
    Space space = (currentRawTechnique & kSkinned) ? Space::SPACE_WORLD : Space::SPACE_MODEL;
    bool updateEyePosition = false;
    const NiTransform& world = geometry->world;
    VertexShader* const vertexShader = g_shadowState.currentVertexShader;
    PixelShader* const pixelShader = g_shadowState.currentPixelShader;
    ConstantGroup* const vertexGroup = MapGroup(vertexShader, kPerGeometrySlot);
    ConstantGroup* const pixelGroup = MapGroup(pixelShader, kPerGeometrySlot);
    bool worldIsSet = false;
    bool isDecal;
    if (a_pass->accumulationHint == BSRenderPass::kBlendedDecals && property->HasFlag(BSLightingShaderProperty::kZBufferWrite)) {
        isDecal = true;
        g_savedBlendWriteMode = g_shadowState.blendWriteMode;
        g_shadowState.SetBlendWriteMode(kBlendWriteColorOnly);
    } else {
        isDecal = a_pass->IsDecalPass();
    }

    const std::uint32_t techniqueType = (currentRawTechnique >> kTechniqueTypeShift) & kTechniqueTypeBits;
    switch (techniqueType) {
    case kEnvmap:
    case kMultilayerParallax:
    case kEye:
        // NOTE: original writes kVSWorld here and does not set worldIsSet, so unskinned passes write it again below.
        if (!(currentRawTechnique & kSkinned)) {
            Function154b6a0(vertexGroup, geometry->world, kVSWorld);
        }
        space = Space::SPACE_WORLD;
        updateEyePosition = true;
        pixelGroup->GetConstant(pixelShader->constantTable, kPSMaterialData)[0] = property->envmapLODFade;
        break;
    case kMTLand:
    case kMTLandLODBlend:
        SetupLandBlendParams(vertexGroup, geometry->world.translate, property->material->terrainTexOffsetX, property->material->terrainTexOffsetY);
        break;
    case kLODLand:
    case kLODObjects:
    case kLODObjectHD:
    case kLODLandNoise: {
        Function154b6a0(vertexGroup, geometry->world, kVSWorld);
        const NiPoint3 posAdjust = g_shadowState.GetPosAdjust();
        g_shadowState.posAdjust = g_shadowState.GetPreviousPosAdjust();
        Function154b6a0(vertexGroup, geometry->world, kVSPreviousWorld);
        g_shadowState.posAdjust = posAdjust;
        worldIsSet = true;
        break;
    }
    case kTreeAnim:
        SetupTreeParams(vertexGroup, property);
        break;
    }

    if (!(currentRawTechnique & kSkinned) && !worldIsSet) {
        Function154b6a0(vertexGroup, world, kVSWorld);
        const NiPoint3 posAdjust = g_shadowState.GetPosAdjust();
        g_shadowState.posAdjust = g_shadowState.GetPreviousPosAdjust();
        Function154b6a0(vertexGroup, !(a_renderFlags & kNoMotionVectors) ? geometry->previousWorld : geometry->world, kVSPreviousWorld);
        g_shadowState.posAdjust = posAdjust;
    }

    D3DXMATRIXA16 inverseWorld;
    Functionfdeec0(world, false, inverseWorld);

    SetupDirectionalLight(pixelGroup, a_pass, inverseWorld, space);
    SetupDirectionalAmbient(pixelGroup, world.rotate, space);
    SetupMaterialAlpha(pixelGroup, property, (a_pass->lodMode & BSRenderPass::kLODFade) > 0);
    SetupEmitColor(pixelGroup, property);

    const std::int32_t lightCount = (currentRawTechnique >> kPointLightCountShift) & kLightCountMask;
    const std::int32_t shadowLightCount = (currentRawTechnique >> kShadowLightCountShift) & kLightCountMask;
    // NOTE: original defensively tests constant slot pointers for null.
    if (float* const lightCounts = pixelGroup->GetConstant(pixelShader->constantTable, kPSNumLightNumShadowLight)) {
        const float lights = static_cast<float>(lightCount);
        const float shadowLights = static_cast<float>(shadowLightCount);
        lightCounts[0] = lights;
        lightCounts[1] = shadowLights;
    }
    if (float* const lightColors = pixelGroup->GetConstant(pixelShader->constantTable, kPSPointLightColor)) {
        if (float* const lightPositions = pixelGroup->GetConstant(pixelShader->constantTable, kPSPointLightPosition)) {
            std::memset(lightColors, 0, kPointLightDataSize);
            std::memset(lightPositions, 0, kPointLightDataSize);
        }
    }
    if (lightCount > 0) {
        float worldScale = geometry->world.scale;
        if ((currentRawTechnique & kTechniqueTypeMask) == kEnvmap << kTechniqueTypeShift || (currentRawTechnique & kTechniqueTypeMask) == kEye << kTechniqueTypeShift) {
            worldScale = 1.0f;
        }
        GeometrySetupConstantPointLights(pixelGroup, a_pass, inverseWorld, lightCount, shadowLightCount, worldScale, space);
    }

    if (currentRawTechnique & kSpecular) {
        updateEyePosition = true;
        pixelGroup->GetConstant(pixelShader->constantTable, kPSMaterialData)[1] = property->specularLODFade;
    }
    if (currentRawTechnique & (kSoftLighting | kRimLighting | kBackLighting | kAmbientSpecular)) {
        updateEyePosition = true;
    }

    const bool enableProjectedNormals =
        g_projectedUVNormals.GetBool() && (!(a_renderFlags & kCubeMap) || !g_projectedUVNormalsOnCubemap.GetBool());
    if ((currentRawTechnique & kProjectedUV) && techniqueType != kHair) {
        g_shadowState.SetTexture(kProjectedNoiseSlot, g_projectedNoiseTexture);
        g_shadowState.SetTextureAddressMode(kProjectedNoiseSlot, kWrap);
        g_shadowState.SetTextureFilterMode(kProjectedNoiseSlot, kBilinear);
        if (enableProjectedNormals && g_projectedDiffuseTexture) {
            g_shadowState.SetTexture(kProjectedDiffuseSlot, g_projectedDiffuseTexture);
            g_shadowState.SetTextureAddressMode(kProjectedDiffuseSlot, kWrap);
            g_shadowState.SetTextureFilterMode(kProjectedDiffuseSlot, kBilinear);
            g_shadowState.SetTexture(kProjectedNormalSlot, g_projectedNormalTexture);
            g_shadowState.SetTextureAddressMode(kProjectedNormalSlot, kWrap);
            g_shadowState.SetTextureFilterMode(kProjectedNormalSlot, kBilinear);
            g_shadowState.SetTexture(kProjectedNormalDetailSlot, g_projectedNormalDetailTexture);
            g_shadowState.SetTextureAddressMode(kProjectedNormalDetailSlot, kWrap);
            g_shadowState.SetTextureFilterMode(kProjectedNormalDetailSlot, kBilinear);
        }

        // NOTE: original tests AsMultiIndexTriShape() for non-null and casts geometry rather than reusing the returned pointer.
        if (geometry->AsMultiIndexTriShape()) {
            const auto* const shape = static_cast<const BSMultiIndexTriShape*>(geometry);
            SetupTextureProj(vertexGroup, shape->materialProjection);
            Function154c600(pixelGroup, shape, property, enableProjectedNormals);
        } else {
            D3DXMATRIXA16 textureProj;
            BuildTextureProj(textureProj, world, currentRawTechnique);
            SetupTextureProj(vertexGroup, textureProj);
            Function154c600(pixelGroup, nullptr, property, enableProjectedNormals);
        }
    }

    if (currentRawTechnique & kWorldMap) {
        g_shadowState.SetTexture(kWorldMapOverlayNormalSlot, g_shaderState.worldMapOverlayNormal);
        g_shadowState.SetTextureAddressMode(kWorldMapOverlayNormalSlot, kWrap);
        g_shadowState.SetTexture(kWorldMapOverlaySnowSlot, g_shaderState.worldMapOverlayNormalSnow);
        g_shadowState.SetTextureAddressMode(kWorldMapOverlaySnowSlot, kWrap);
        float* const pixelParameters = pixelGroup->GetConstant(pixelShader->constantTable, kPSWorldMapOverlayParametersPS);
        float* const vertexParameters = vertexGroup->GetConstant(vertexShader->constantTable, kVSWorldMapOverlayParameters);
        CopyNiColorAToFloat(vertexParameters, &g_color33d3ee8);
        CopyNiColorAToFloat(pixelParameters, &g_color33d3ef8);
    }

    if (updateEyePosition) {
        SetupEyePosition(vertexGroup, inverseWorld, space);
    }

    if (a_pass->accumulationHint == BSRenderPass::kStencilFade) {
        const float fade = (a_pass->lodMode & BSRenderPass::kLODFade) > 0 ? property->fadeNode->lodFade : property->fadeNode->currentFade;
        g_shadowState.SetStencilMode(kStencilWriteFade, static_cast<std::uint32_t>(fade * kMaxStencilFade) & 0xFF);
    }

    if (!isDecal) {
        if (!property->HasFlag(BSLightingShaderProperty::kZBufferWrite)) {
            g_savedDepthMode = g_shadowState.depthMode;
            g_shadowState.SetDepthMode(kDepthModeReadOnly);
        }
        // NOTE: original saves g_shadowState.depthMode again even if the kZBufferWrite check above already changed it.
        if (!property->HasFlag(BSLightingShaderProperty::kZBufferTest)) {
            g_savedDepthMode = g_shadowState.depthMode;
            g_shadowState.SetDepthMode(kDepthModeDisabled);
        }
    }

    // NOTE: original checks this constant pointer for null even though earlier constants in the same group are written unconditionally.
    if (float* const ssrParams = pixelGroup->GetConstant(pixelShader->constantTable, kPSSSRParams)) {
        ssrParams[0] = g_specMaskBegin.GetFloat();
        ssrParams[1] = g_specMaskSpan.GetFloat() + g_specMaskBegin.GetFloat();
        ssrParams[2] = g_float3436408;
        const float specular = (currentRawTechnique & kSpecular) ? property->specularLODFade : 0.0f;
        ssrParams[3] = specular * ((a_renderFlags & kNoSpecular) ? 0.0f : 1.0f);
    }

    vertexGroup->Unmap();
    pixelGroup->Unmap();
    g_context->VSSetConstantBuffers(kPerGeometrySlot, 1, &vertexGroup->buffer);
    g_context->PSSetConstantBuffers(kPerGeometrySlot, 1, &pixelGroup->buffer);
}
