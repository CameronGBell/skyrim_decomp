// Source exposure: mixed (community declarations through the included headers; CrashLogger PDB names; sibling-derived bodies in the included headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x9a0760 Function9a0760
// CI hash: 0x9a0760 ?Function9a0760@@YAXXZ
// Adapted bodies: none
#include "FreeFunction_9a0760.h"

// Puts the place of the first child of the world scene and four values made from settings into two colour records,
// advances the timer and, while the timer is not paused, updates the object with the timer's time.
void Function9a0760()
{
    const NiAVObject* child = GetChildAt(g_worldSceneGraph.get(), 0);
    const NiPoint3    place = child->local.translate;
    g_color33d3ee8.red = place.x;
    g_color33d3ee8.green = place.y;
    g_color33d3ee8.blue = place.z;
    g_color33d3ef8.red = g_setting20bc5e8.data.f;
    g_color33d3ef8.green = 1.0f - g_setting20bc5d0.data.f;
    g_color33d3ef8.blue = 1.0f - g_setting20bc5b8.data.f;
    g_color33d3ef8.alpha = g_setting20bc600.data.f;

    g_timer_3258d50.Update(static_cast<std::uint32_t>(
        (g_timer_3258d50.Functionce8430() - g_timer_3258d50.qpcBaseline) / static_cast<double>(g_perfFreq_9c33f0)));
    if (g_object3258d40 && g_timer_3258d50.pauseCount == 0) {
        NiUpdateData data{ g_timer_3258d50.smoothedRunTimeMS * 0.001f, 1 };
        g_object3258d40->UpdateObjectUpwards(data);
        g_textureTransformCurrentBuffer ^= 1;
    }
}
