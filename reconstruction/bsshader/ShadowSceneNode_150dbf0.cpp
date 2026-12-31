// Source exposure: mixed (project reconstructions with community and FNV/Fallout 3 sibling ancestry, pinned listing and CrashLogger names).
// Code origin: original queue and object walks from the listing with adapted lock, array and counted-pointer helpers credited below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// Adapted bodies: UnlinkLight from ShadowSceneNode_R5A4, array and pointer helpers from ShadowSceneNode_R5D (skyrim_decomp@2ad7c883, MIT declarations).
// Adapted bodies: BSSpinLock::Lock and Unlock via BSShaderAccumulator_15215b0 (CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/B/BSAtomic.cpp, MIT).
// Adapted bodies: NiPointer::NiPointer via ShadowSceneNode_R5D (momusdigital/fnv_decomp@2b07cb3e src/bsmenu/tile3d.cpp:33, CC0-1.0; momusdigital/f3_decomp@f5bac1b5 include/layout_support.h:375, CC0-1.0); NiPointer::~NiPointer (momusdigital/f3_decomp@f5bac1b5 src/gamebryo2.2/corelibs/niconsolerenderer/nid3dshaderconstantmap_decls.h:172, CC0-1.0).
// 0x150dbf0 ShadowSceneNode::RemoveLightAssociations
#include "ShadowSceneNode_150dbf0.h"

// A full pass drains queued lights first. A filtered pass only detaches the specified object.
void ShadowSceneNode::RemoveLightAssociations(NiAVObject* filter)
{
    if (!filter) {
        LightQueueGuard guard(&lightQueueLock);
        for (auto it = queuedRemove.begin(); it != queuedRemove.end(); ++it) {
            BSLight* light = *it;
            if (light) {
                UnlinkLight(light);
                for (auto other = lightQueueRemove.begin(); other != lightQueueRemove.end(); ++other) {
                    if (*other == light) {
                        lightQueueRemove.erase(other);
                        break;
                    }
                }
            }
        }
        queuedRemove.Clear(false);
    }
    {
        ObjectLockGuard guard(&objectListLock);
        for (unsigned i = 0; i < alwaysRenderObjects.size(); ++i) {
            NiAVObject* object = alwaysRenderObjects[i];
            if (object && (!filter || filter == object)) {
                if (object->AsGeometry()) {
                    BSShaderProperty* property = static_cast<BSGeometry*>(object)->shaderProperty;
                    if (property && property->lightData) {
                        property->lightData->RemoveGeometryFromLights(object);
                    }
                } else if (NiNode* node = object->AsNode()) {
                    UnlinkChildLights(node);
                }
                for (unsigned j = 0; j < particleNodes.size(); ++j) {
                    if (particleNodes[j] == object) {
                        particleNodes.RemoveFast(j, 1);
                        break;
                    }
                }
            }
        }
        if (!filter) {
            alwaysRenderObjects.Clear(false);
        }
    }
    if (portalGraph && !filter) {
        portalGraph->FlushAlwaysRenderChildAdds();
    }
}
