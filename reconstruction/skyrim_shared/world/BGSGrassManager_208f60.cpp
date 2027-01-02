// Source exposure: mixed (community declarations; CrashLogger PDB names; the image's run-time type information; the pinned image listing; the sources of the included merged headers).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x208f60 BGSGrassManager::SetShaderFadeStart
// Adapted bodies: none
// fadeStart, fadeEnd, count, i, child, geometry: GUESS(low)
#include "BGSGrassManager_208f60.h"

#include <algorithm>

// Hands the distances at which the grass fades to the shader and to every shape of instanced grass.
void BGSGrassManager::SetShaderFadeStart()
{
    const float fadeEnd = fadeDistance * g_grassFadeScale2079390;
    const float fadeStart = std::min(fadeDistance, fGrassStartFadeDistance_20793e0.data.f) * g_grassFadeScale2079390;
    SetGrassFade(0.0f, 0.0f, fadeStart, fadeEnd);

    const std::uint16_t count = grassNode->children._size;
    for (std::uint16_t i = 0; i < count; ++i) {
        NiAVObject* const child = grassNode->children.GetAt(i);
        if (child) {
            BSGeometry* const geometry = child->AsGeometry();
            if (geometry && geometry->type == BSGeometry::Type::kMultiStreamInstanceTriShape) {
                static_cast<BSMultiStreamInstanceTriShape*>(geometry)->renderDistance = fadeEnd;
            }
        }
    }
}
