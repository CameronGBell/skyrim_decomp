// Source exposure: mixed (community declarations and CrashLogger PDB names through the included headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x224440 AddEffectShaderProperties224440
// Adapted bodies: none
#include "FreeFunction_224440.h"

// Gives every shape below an object, and the object itself, an effect shader if it has no shader yet.
void AddEffectShaderProperties224440(NiAVObject* a_object)
{
    BSGeometry* const geometry = a_object->AsGeometry();
    if (geometry && !geometry->shaderProperty) {
        geometry->SetShaderProperty(new BSEffectShaderProperty);
    }

    NiNode* const node = a_object->AsNode();
    if (node) {
        for (std::uint32_t i = 0; i < node->children._freeIdx; ++i) {
            NiAVObject* const child = node->children._data[i].get();
            if (child) {
                AddEffectShaderProperties224440(child);
            }
        }
    }
}
