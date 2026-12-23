// Source exposure: mixed (community declarations; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Code origin: original reconstruction from pinned-image observations; the traversal shape follows community headers.
// 0x15179f0 FindFirstDecalGeometry
// CI hash: 0x15179f0 ?FindFirstDecalGeometry@@YA?AW4BSVisitControl@@PEAVNiAVObject@@AEAPEAV2@@Z
// Adapted bodies: the traversal in FindFirstDecalGeometry follows BSVisit::TraverseScenegraphGeometries (CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/B/BSVisit.cpp, MIT)
#include "FreeFunction_15179f0.h"

// Find the first object in the tree that is a geometry whose shader property carries either flag.
BSVisitControl FindFirstDecalGeometry(NiAVObject* a_object, NiAVObject*& a_found)
{
    BSVisitControl result = BSVisitControl::kContinue;
    if (a_object) {
        BSGeometry* geometry = a_object->AsGeometry();
        if (geometry) {
            BSShaderProperty* property = geometry->shaderProperty;
            if (property) {
                std::uint64_t flags = property->flags;
                if ((flags & kDecalFlag) > 0 || (flags & kWeaponBloodFlag) > 0) {
                    a_found = a_object;
                }
            }
        }
        result = a_found ? BSVisitControl::kStop : BSVisitControl::kContinue;

        NiNode* node = a_object->AsNode();
        if (node) {
            std::uint16_t count = node->childrenSize;
            for (std::uint32_t i = 0; i < count && result != BSVisitControl::kStop; ++i) {
                result = FindFirstDecalGeometry(GetChildAt(node, i), a_found);
            }
        }
    }
    return result;
}
