// Source exposure: mixed (the pinned image listing; run-time type information; the cited sibling sources; community headers; CrashLogger PDB names; the merged headers named below).
// Code origin: drafted from the pinned image listing; declarations as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x26b820 TESEffectShader::Function26b820
// Adapted bodies: none
#include "TESEffectShader_26b820.h"

// Builds a particle shader with its geometry and hangs the geometry into the scene. A shared shader is kept here and
// handed out again to the next one who asks for it.
BSParticleShaderProperty* TESEffectShader::Function26b820(void* a_first, void* a_second, bool a_shared)
{
    AutoMemContext context(kEffectMemContext);

    BSParticleShaderProperty* property = nullptr;
    BSParticleShaderGeometry* geometry = nullptr;
    if (a_shared) {
        property = unk210;
        geometry = unk218;
    }

    if (!geometry) {
        property = new BSParticleShaderProperty;
        geometry = new BSParticleShaderGeometry;

        if (!g_particleShaderNode31a5468) {
            g_particleShaderNode31a5468 = new NiNode(0);
            g_shadowSceneNode20d68b0->SetAt2(kParticleNodeIndex, g_particleShaderNode31a5468);
        }
        g_particleShaderNode31a5468->AttachChild(geometry, true);

        NiAlphaProperty* const alpha = new NiAlphaProperty;
        geometry->SetShaderProperty(property);
        geometry->AttachProperty(alpha);
        Function26bb70(property, alpha, a_first, a_second);

        if (a_shared) {
            unk210 = property;
            unk218 = geometry;
        }
    }
    return property;
}
