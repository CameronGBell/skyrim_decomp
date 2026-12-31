// Source exposure: mixed (community declarations and the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Labels: v2
// BSShaderProperty, BSShaderProperty::SetMaterial, BSShaderMaterial, NiTimeController, controllers, flags, material: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
// ShaderMaterialManager, AcquireMaterial, ReleaseMaterial, g_shaderMaterialManager, kGlowMapFlag, unk00, unk20, unk40: GUESS(low) STANDIN
#pragma once

#include <cstdint>

class BSShaderMaterial;
class NiTimeController;

class ShaderMaterialManager
{
public:
    BSShaderMaterial* AcquireMaterial(BSShaderMaterial* a_material, bool a_animated, bool a_glowMap);
    void ReleaseMaterial(BSShaderMaterial* a_material);
};

extern ShaderMaterialManager* g_shaderMaterialManager;

class BSShaderProperty
{
public:
    static constexpr std::uint64_t kGlowMapFlag = 1ull << 38;

    void SetMaterial(BSShaderMaterial* a_material, bool a_unk1);

    std::uint8_t unk00[0x18];
    NiTimeController* controllers;  // 18
    std::uint8_t unk20[0x18];
    std::uint64_t flags;            // 38
    std::uint8_t unk40[0x38];
    BSShaderMaterial* material;     // 78
};
