// Source exposure: mixed (community headers, sibling declarations through the scene node header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the scene node comes from the merged bsshader/ShadowSceneNode_R3.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x14ec060 Function14ec060
// CI hash: 0x14ec060 ?Function14ec060@@YAXPEAUEffectGeometry_14ec060@@@Z
// Adapted bodies: none
#include "FreeFunction_14ec060.h"

// Hands an object whose shader takes effect lighting to the shadow scene.
void Function14ec060(EffectGeometry_14ec060* a_geometry)
{
    EffectProperty_14ec060* property = a_geometry->shaderProperty;
    if (property != nullptr && (property->flags & EffectProperty_14ec060::kEffectLighting) > 0) {
        g_shadowSceneNode20d68b0->AttachObjectToList(a_geometry, false);
    }
}
