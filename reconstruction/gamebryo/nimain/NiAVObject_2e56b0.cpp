// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing; short excerpts of three public sibling files, see the header's Sibling exposure note).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: reconstructed from the pinned image listing with adapted bodies as listed under Adapted bodies.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x2e56b0 NiAVObject::HasControllersRecursive
// CI hash: 0x2e56b0 ?HasControllersRecursive@NiAVObject@@SA_NPEAV1@@Z
// Adapted bodies: the NiPointer and NiTArray accessors in the header, from CharmedBaryon/CommonLibSSE-NG@b93280e (MIT)
#include "NiAVObject_2e56b0.h"

// True when this object, or anything below it, carries time controllers. For
// geometry the shader property and then the alpha property are checked too.
bool NiAVObject::HasControllersRecursive(NiAVObject* object)
{
    bool result = false;
    if (object) {
        if (object->controllers) {
            result = true;
        }
        BSGeometry* geometry = object->AsGeometry();
        if (!result && geometry) {
            if (geometry->shaderProperty) {
                result = geometry->shaderProperty->controllers.get() != nullptr;
            }
            if (!result && geometry->alphaProperty) {
                result = geometry->alphaProperty->controllers.get() != nullptr;
            }
        }
        if (!result) {
            NiNode* node = object->AsNode();
            if (node) {
                const std::uint32_t count = node->children._freeIdx;
                for (std::uint32_t i = 0; i < count; ++i) {
                    if (HasControllersRecursive(node->children[i].get())) {
                        result = true;
                        break;
                    }
                }
            }
        }
    }
    return result;
}
