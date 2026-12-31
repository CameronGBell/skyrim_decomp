// Source exposure: mixed (community headers; CrashLogger PDB names and layouts; merged units of the same class; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names are labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations, through bsshader/State_ea270.h; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Declarations derived from powerof3/CommonLibSSE are GPL-3.0 (its licence).
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1564a80 BSImagespaceShader::SetupGeometry
// CI hash: 0x1564a80 ?SetupGeometry@BSImagespaceShader@@UEAAXPEAVBSRenderPass@@I@Z
// Adapted bodies: none
// kGeometryGroup, kTexelSizeConstant, kFirstEffectConstant, kFloatsPerConstant, CopyConstant: GUESS(low)
#include "BSImagespaceShader_1564a80.h"

namespace
{
    // The constant buffer that changes with each drawn geometry.
    constexpr std::uint32_t kGeometryGroup = 2;

    // The shader itself fills the first vertex constant; the effect's parameters give the others.
    constexpr std::uint32_t kTexelSizeConstant = 0;
    constexpr std::uint32_t kFirstEffectConstant = 1;

    constexpr std::int32_t kFloatsPerConstant = 4;

    // Copies the four numbers of one constant.
    inline void CopyConstant(float* a_target, const float* a_group, std::int32_t a_index)
    {
        const float* const source = &a_group[a_index * kFloatsPerConstant];
        a_target[0] = source[0];
        a_target[1] = source[1];
        a_target[2] = source[2];
        a_target[3] = source[3];
    }
}

// Hands the size of half a texel of the output and the numbers of the current pass to the two shaders, and puts the
// input textures in their slots.
void BSImagespaceShader::SetupGeometry(BSRenderPass*, std::uint32_t)
{
    if (unk1A0) {
        return;
    }

    const std::int32_t target = effectTextures._data[0]->Function15550b0();
    const float halfTexelWidth = 0.5f / static_cast<std::uint32_t>(g_renderTargetManager3335600.renderTargetData[target].width * g_state33363a0.GetDynamicWidthRatio());
    const float halfTexelHeight = 0.5f / static_cast<std::uint32_t>(g_renderTargetManager3335600.renderTargetData[target].height * g_state33363a0.GetDynamicHeightRatio());

    BSGraphics::VertexShader* const vertexShader = g_currentVertexShader;
    BSGraphics::PixelShader* const pixelShader = g_currentPixelShader;
    BSGraphics::ConstantGroup& vertexGroup = vertexShader->constantBuffers[kGeometryGroup];
    vertexGroup.Map();
    BSGraphics::ConstantGroup& pixelGroup = pixelShader->constantBuffers[kGeometryGroup];
    pixelGroup.Map();

    float* const texelSize = vertexGroup.GetConstant(vertexShader->constantTable, kTexelSizeConstant);
    texelSize[0] = 0.0f;
    texelSize[1] = 0.0f;
    texelSize[2] = halfTexelWidth;
    texelSize[3] = halfTexelHeight;

    for (std::uint32_t i = kFirstEffectConstant; i < vsConstantNames.size; ++i) {
        CopyConstant(vertexGroup.GetConstant(vertexShader->constantTable, i), g_shaderParam3698a80->vertexConstantGroup, i - kFirstEffectConstant);
    }
    for (std::uint32_t i = 0; i < psConstantNames.size; ++i) {
        CopyConstant(pixelGroup.GetConstant(pixelShader->constantTable, i), g_shaderParam3698a80->pixelConstantGroup, i);
    }

    vertexGroup.Unmap();
    pixelGroup.Unmap();
    g_rendererContext->VSSetConstantBuffers(kGeometryGroup, 1, &vertexGroup.buffer);
    g_rendererContext->PSSetConstantBuffers(kGeometryGroup, 1, &pixelGroup.buffer);

    // The first texture is the output.
    for (std::uint32_t i = 0; i < samplerNames.size; ++i) {
        ImageSpaceTexture* const texture = effectTextures._data[i + 1];
        if (texture) {
            texture->Function1555140(i);
        }
    }
}
