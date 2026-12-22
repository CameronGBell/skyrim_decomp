// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x26c750 TESEffectShader::ClearNodeShader
// CI hash: 0x26c750 ?ClearNodeShader@TESEffectShader@@QEAAXPEAVEffectShaderObject26c750@@PEAUEffectShaderData26c750@@@Z
// Adapted bodies: none
#include "TESEffectShader_26c750.h"

// Recursively clears matching effect shader data across geometry leaves under a scene graph node.
void TESEffectShader::ClearNodeShader(EffectShaderObject26c750* a_object, EffectShaderData26c750* a_shaderData)
{
    if (a_object == nullptr) {
        return;
    }
    if (a_object->AsGeometry() != nullptr) {
        EffectShaderProp26c750* const prop = a_object->shaderProp;
        if (prop != nullptr && prop->shaderData == a_shaderData) {
            ClearShaderData(prop, nullptr);
        }
        return;
    }
    EffectShaderNode26c750* const node = a_object->AsNode();
    if (node != nullptr) {
        if (a_shaderData != nullptr && a_shaderData->skipFn != nullptr && a_shaderData->skipFn(&node->name)) {
            return;
        }
        for (std::uint32_t i = 0; i < node->childrenCount; ++i) {
            ClearNodeShader(node->children[i], a_shaderData);
        }
    }
}
