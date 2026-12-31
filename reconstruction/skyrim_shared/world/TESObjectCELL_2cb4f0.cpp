// Source exposure: mixed (pinned image listing; the project's earlier draft of 0x2cb4f0; CommonLibSSE-NG declarations; CrashLogger PDB names; project units named in the header).
// Code origin: adapted from the project's earlier draft of 0x2cb4f0 (drafts/sse-steam-1-7-104) and written from the pinned image listing.
// Adapted bodies: TESObjectCELL::ClearGrassFade, from the project's earlier draft of 0x2cb4f0.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x2cb4f0 TESObjectCELL::ClearGrassFade
#include "TESObjectCELL_2cb4f0.h"

// When grass fading is on, resets the fade of every placed grass instance of the cell and the
// matching scale of its shape.
void TESObjectCELL::ClearGrassFade()
{
    if (!g_grassFadeSetting20794e8.GetBool()) {
        return;
    }
    BSTArray<CellGrassData*>* handles = extraList.GetGrassHandles(false);
    if (!handles) {
        return;
    }
    GrassLock();
    for (std::uint32_t i = 0; i < handles->size; ++i) {
        CellGrassData* grass = handles->data[i];
        if (!grass) {
            continue;
        }
        BSMultiStreamInstanceTriShape* shape = grass->triShape.get();
        if (!shape) {
            continue;
        }
        BSGrassShaderProperty* property = shape->shaderProperty;
        if (!property) {
            continue;
        }
        for (std::uint32_t slot = 0; slot < grass->instanceGroupIndicies.size; ++slot) {
            const std::uint32_t index = grass->instanceGroupIndicies.data[slot];
            if (shape->instanceGroups.size > index && shape->instanceGroups.data[index]) {
                const float zero = 0.0f;
                if (grass->instanceGroupFadeAlphas.size <= slot) {
                    grass->instanceGroupFadeAlphas.AddN(zero, slot - grass->instanceGroupFadeAlphas.size + 1);
                } else {
                    grass->instanceGroupFadeAlphas.data[slot] = zero;
                }
                property->EnsureScaleCount(index + 1);
                property->scales.data[index] = 0.0f;
            }
        }
    }
    GrassUnlock();
}
