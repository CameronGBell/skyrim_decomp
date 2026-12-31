// Source exposure: mixed (community headers; CrashLogger PDB names and layouts; compared functions from the pinned image; sibling resemblances declared only, not opened).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1568300 BSUtilityShader::Function1568300
// CI hash: 0x1568300 ?Function1568300@BSUtilityShader@@SAXPEAVBSRenderPass@@IPEAUConstantGroup@@@Z
// Adapted bodies: none known. The origin check reports NiPoint3::operator+= (CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/N/NiPoint3.cpp:58, MIT; powerof3/CommonLibSSE@654e55f src/RE/N/NiPoint3.cpp:78, GPL-3.0 fork of the same text); NiPoint3::operator- (CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/N/NiPoint3.cpp:53, MIT; powerof3/CommonLibSSE@654e55f src/RE/N/NiPoint3.cpp:73, GPL-3.0 fork of the same text) as similar; those files were not opened while drafting and nothing was adapted from them.
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_008e0000_o2.cpp:22380 resembles NiPoint3::operator= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPoint3.h:54 resembles NiPoint3::operator= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e include/NiPoint3.h:36 resembles NiPoint3::operator+= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 include/NiPoint3.h:16 resembles NiPoint3::operator+= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPoint3.h:112 resembles NiPoint3::operator+= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsaudio/bsaudiomanager_ob1_variant.cpp:7 resembles NiPoint3::operator- (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/imagespaceeffectsunbeams.cpp:194 resembles NiPoint3::operator- (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPoint3.h:102 resembles NiPoint3::operator- (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Translate, WriteTransform, constant (kBiasPerUnit included) and render mode names: GUESS(low)
#include "BSUtilityShader_1568300.h"

#include <cstring>

namespace
{
    constexpr std::uint32_t kShadowBias = 0;
    constexpr std::uint32_t kFocusShadowTransforms = 5;
    constexpr std::uint32_t kShadowTransforms = 6;

    constexpr std::uint32_t kFloatsPerTransform = sizeof(ShaderMatrix3x4) / sizeof(float);

    constexpr float kBiasPerUnit = 0.00025f;

    // The two render modes that light around the scene node's own offset; the names are guesses.
    constexpr std::int32_t kOffsetLightingMode11 = 0x11;
    constexpr std::int32_t kOffsetLightingMode16 = 0x16;

    // Moves the origin of a transform's input space by an offset.
    inline void Translate(D3DXMATRIX& a_matrix, NiPoint3 a_offset)
    {
        for (std::size_t i = 0; i < 4; ++i) {
            a_matrix.m[3][i] += a_offset.x * a_matrix.m[0][i] + a_offset.y * a_matrix.m[1][i] + a_offset.z * a_matrix.m[2][i];
        }
    }

    // Moves a transform's input space by an offset and stores the three rows the shader reads.
    inline void WriteTransform(float* a_out, D3DXMATRIX& a_matrix, D3DXMATRIX& a_transposed, const NiPoint3& a_offset)
    {
        const float* const xAxis = a_matrix.m[0];
        const float* const yAxis = a_matrix.m[1];
        const float* const zAxis = a_matrix.m[2];
        float* const       translation = a_matrix.m[3];
        for (std::uint32_t i = 0; i < 4; ++i) {
            float moved = xAxis[i] * a_offset.x;
            moved += yAxis[i] * a_offset.y;
            moved += zAxis[i] * a_offset.z;
            translation[i] += moved;
        }
        D3DXMatrixTranspose(&a_transposed, &a_matrix);
        memcpy_s(a_out, sizeof(ShaderMatrix3x4), &a_transposed, sizeof(ShaderMatrix3x4));
    }
}

// Writes the shadow map transforms and the depth bias of one of the pass's shadow lights.
void BSUtilityShader::Function1568300(BSRenderPass* a_pass, std::uint32_t a_light, ConstantGroup* a_pixelGroup)
{
    BSShadowLight* const light = a_pass->GetShadowLight(a_light);

    NiPoint3 offset = g_zeroPoint;
    if (!g_overdrawColors) {
        offset = -(g_renderMode == kOffsetLightingMode16 || g_renderMode == kOffsetLightingMode11 ? g_shadowSceneNode->lightingOffset : g_zeroPoint);
    }
    offset += g_posAdjust;

    const bool directional = !light->Unk_05() && !light->Unk_07();
    const PixelShader* const pixelShader = g_currentPixelShader;
    float* const transforms = a_pixelGroup->GetConstant(pixelShader->constantTable, kShadowTransforms);
    D3DXMATRIX matrix;
    D3DXMATRIX transposed;
    // Skinned and rigid geometry are told apart below, but both use the same transform.
    if (directional) {
        for (std::uint32_t i = 0; i < light->shadowMapCount; ++i) {
            if (a_pass->extraParam & (1 << i)) {
                float* const out = &transforms[i * kFloatsPerTransform];
                matrix = light->shadowmapDescriptors[i].lightTransform;
                if (a_pass->geometry->IsSkinned()) {
                    WriteTransform(out, matrix, transposed, offset);
                } else {
                    WriteTransform(out, matrix, transposed, offset);
                }
            }
        }
    } else {
        matrix = light->shadowmapDescriptors[0].lightTransform;
        if (a_pass->geometry->IsSkinned()) {
            Translate(matrix, offset);
        } else {
            Translate(matrix, offset);
        }
        D3DXMatrixTranspose(transforms, &matrix);
    }

    if (light->drawFocusShadows) {
        float* focusTransforms = a_pixelGroup->GetConstant(pixelShader->constantTable, kFocusShadowTransforms);
        for (std::uint32_t i = 0; i < g_focusLights.size; ++i) {
            matrix = light->focusShadowmapDescriptors[i].lightTransform;
            WriteTransform(focusTransforms, matrix, transposed, offset);
            focusTransforms += kFloatsPerTransform;
        }
    }

    float* const bias = a_pixelGroup->GetConstant(pixelShader->constantTable, kShadowBias);
    bias[1] = light->shadowBiasScale * kBiasPerUnit * (directional ? g_shadowDirectionalBiasScale : 1.0f);
    bias[2] = light->shadowBiasScale * (kBiasPerUnit / 3.0f) * g_20d8ffc;
    bias[1] *= g_34869b0;
    bias[2] *= g_34869b0;
}
