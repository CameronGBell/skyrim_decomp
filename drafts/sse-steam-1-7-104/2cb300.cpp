// Near miss: 74.59% | control-flow
// Source exposure: mixed (pinned image listing; CommonLibSSE-NG declarations; CrashLogger PDB names; project units named in the header).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// Adapted bodies: none known.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x2cb300 TESObjectCELL::UpdateGrassFade
#include "include/2cb300/TESObjectCELL_2cb300.h"

// When grass fading is on, moves the fade of every placed grass instance of the cell one frame
// further towards fully shown and gives the shape the same scale for that instance.
void TESObjectCELL::UpdateGrassFade()
{
    if (!g_grassFadeSetting20794e8.GetBool()) {
        return;
    }
    BSTArray<CellGrassData*>* handles = extraList.GetGrassHandles(false);
    if (!handles) {
        return;
    }
    const float fadeInTime = g_grassFadeInTimeSetting20794d0.GetFloat();
    GrassLock();
    for (std::uint32_t i = 0; i < handles->size; ++i) {
        CellGrassData* grass = handles->data[i];
        if (!grass) {
            continue;
        }
        BSInstanceTriShape* shape = grass->triShape.get();
        if (!shape) {
            continue;
        }
        BSGrassShaderProperty* property = shape->shaderProperty;
        if (!property) {
            continue;
        }
        for (std::uint32_t slot = 0; slot < grass->instanceIndices.size; ++slot) {
            const std::uint32_t index = grass->instanceIndices.data[slot];
            if (shape->instances.size > index && shape->instances.data[index]) {
                BSTArray<float>& fades = grass->fades;
                float fade = 0.0f;
                if (fades.size > slot) {
                    const float rate = g_frameSeconds20d68d4 / fadeInTime;
                    const float step = rate < g_maxFadeStep20d668c ? rate : g_maxFadeStep20d668c;
                    const float sum = step + fades.data[slot];
                    fade = sum < 1.0f ? sum : 1.0f;
                    fades.data[slot] = fade;
                } else {
                    fades.AddN(0.0f, slot - fades.size + 1);
                }
                property->EnsureScaleCount(index + 1);
                property->scales.data[index] = fade;
            }
        }
    }
    GrassUnlock();
}
