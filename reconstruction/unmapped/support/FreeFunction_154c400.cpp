// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x154c400 Function154c400
// Adapted bodies: none.
#include "FreeFunction_154c400.h"

// Populates shader distance-fade and temporal effect constants for a_pass into a_group.
void Function154c400(ConstantGroup_154c400* a_group, const RenderPass_154c400* a_pass)
{
    float* const              dst = &a_group->constants[g_shaderDesc_20cff48->slot54];
    Geometry_154c400* const   geom = a_pass->geometry;
    EffectData_154c400* const data =
        (geom != g_excludedGeom_33d3ca0 && geom != nullptr) ? geom->Slot63() : nullptr;
    float* const constants = a_group->constants;

    dst[0] = 0.0f;
    dst[1] = g_shadowScene_20d68b0->param304;

    const float dist = (data != nullptr) ? EffectData_154c400::FastSqrt(data->distSq) : 0.0f;
    const float minDist = g_minDist_20d6950;
    const float maxDist = g_maxDist_20d6954;
    const float weight = (data != nullptr) ? data->weight : 1.0f;
    float       fade = (1.0f - (dist - minDist) / (maxDist - minDist)) * weight;
    if (fade < 0.0f) {
        fade = 0.0f;
    }
    if (fade > weight) {
        fade = weight;
    }
    dst[2] = fade;
    dst[3] = (data != nullptr) ? data->factor : 1.0f;

    float* const dst2 = &constants[g_shaderDesc_20cff48->slot55];
    dst2[0] = (data != nullptr) ? (data->curValue * 6.0f) : 0.0f;
    dst2[1] = (data != nullptr) ? (data->prevValue * 6.0f) : 0.0f;

    if (data != nullptr) {
        data->prevValue = data->curValue;
    }
}
