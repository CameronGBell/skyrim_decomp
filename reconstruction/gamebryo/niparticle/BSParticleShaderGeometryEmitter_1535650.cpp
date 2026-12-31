// Source exposure: mixed (CrashLogger PDB names; community declarations; sibling symbol-file names; image RTTI; sibling sources and permitted sibling game code, through bscore/BSTArray_3c39c0.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the arrays come from bscore/BSTArray_3c39c0.h, whose header names what it adapts.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1535650 BSParticleShaderGeometryEmitter::CollectObjects
// CI hash: 0x1535650 ?CollectObjects@BSParticleShaderGeometryEmitter@@UEAAXPEAVNiAVObject@@GGP6A_NAEBUBSFixedString@@@Z@Z
// Adapted bodies: none written here; the included headers name what they adapt.
#include "BSParticleShaderGeometryEmitter_1535650.h"

#include <cstring>

// Gathers the lit and decal geometry below an object, with the bone segments of skinned geometry.
// A maximum depth of zero means no limit; biped bone nodes and nodes the filter names are left out.
void BSParticleShaderGeometryEmitter::CollectObjects(NiAVObject* a_object, std::uint16_t a_maxDepth, std::uint16_t a_depth, NameFilter a_filter)
{
    if (!a_object || (a_maxDepth && a_depth >= a_maxDepth)) {
        return;
    }

    if (BSGeometry* const geometry = a_object->AsGeometry()) {
        const BSShaderProperty* const property = geometry->shaderProperty;
        if (property && (property->GetRTTI() == &BSLightingShaderProperty::rtti ||
                (property->GetRTTI() == &BSEffectShaderProperty::rtti && (property->flags & BSShaderProperty::kDecal) > 0))) {
            EmitterObject& object = objects[AddDefault(objects)];
            object.geometry = geometry;

            const NiSkinInstance* const skin = geometry->skinInstance;
            if (skin && skin->skinData) {
                const std::uint32_t boneCount = skin->skinData->boneCount;
                if (boneCount > 0) {
                    AddBoneSegments(object.bones, *skin, boneCount);
                }
            }
        }
    } else if (NiNode* const node = a_object->AsNode()) {
        if (node->name._data && std::strncmp(node->name._data, kBipedPrefix, 3) == 0) {
            return;
        }
        if (a_filter && a_filter(node->name)) {
            return;
        }
        for (std::uint32_t i = 0; i < node->_freeIdx; ++i) {
            CollectObjects(node->children[i], a_maxDepth, a_depth + 1, a_filter);
        }
    }
}
