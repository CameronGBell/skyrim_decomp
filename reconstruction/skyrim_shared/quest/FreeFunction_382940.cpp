// Source exposure: mixed (community headers and sibling sources through the included headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh-root-includes.json
// 0x382940 Function382940
// CI hash: 0x382940 ?Function382940@@YAXH@Z
// Adapted bodies: none
#include "FreeFunction_382940.h"

// Stores a new mode, passes on whether it is set to the shadow scene and hides the object at 0x3203538 while it is.
void Function382940(std::int32_t a_mode)
{
    const bool on = a_mode != 0;
    g_flag31dff68 = on;
    if (g_flag20d6b7c) {
        g_flag20d6b7c = a_mode == 0;
    }
    if (ShadowSceneNode* const node = g_shadowSceneNode20d68b0) {
        node->wireframe = on;
        node->opaqueWireframe = on;
    }
    if (g_tes32303b8->Function1a2610() && g_tes32303b8->Function1a2610()->GetWorldTerrainManager() && g_object3203538.get()) {
        g_object3203538.get()->SetAppCulled(g_flag31dff68);
    }
    g_debugMode = a_mode;
}
