// Source exposure: mixed (community headers; CrashLogger PDB names and layouts; sibling container shapes; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-reconstruction.json
// 0x1511070 ShadowSceneNode::GetDominantLightPosition
// CI hash: 0x1511070 ?GetDominantLightPosition@ShadowSceneNode@@QEAA_NAEBVNiPoint3@@0AEAV2@@Z
// Adapted bodies: none
// kMaxLights, luminances, weights, offsets and the other local names: GUESS(low)
#include "ShadowSceneNode_1511070.h"

// Finds one position that stands in for all the light reaching a surface point. A bright sun wins outright; otherwise
// the active lights are averaged by how strongly each one lights the surface, with the sun as the fallback.
bool ShadowSceneNode::GetDominantLightPosition(const NiPoint3& a_point, const NiPoint3& a_normal, NiPoint3& a_position)
{
    constexpr std::uint32_t kMaxLights = 100;
    constexpr float kSunDistance = 1000.0f;

    NiPoint3 offset = g_zeroPoint331c458;
    std::uint32_t lightCount = 0;
    NiLight* sun = sunLight->light;
    const NiColor sunColor = sun->diffuse;
    if ((sunColor.red + sunColor.green + sunColor.blue) * sun->fade * (1.0f / 3.0f) > 0.4) {
        NiPoint3 direction = -static_cast<NiDirectionalLight*>(sunLight->light)->worldDir;
        direction.Unitize();
        offset = direction * kSunDistance;
        lightCount = 1;
    } else {
        static float luminances[kMaxLights];
        static float weights[kMaxLights];
        static NiPoint3 offsets[kMaxLights];

        const float extent = Max(Max(g_zeroPoint331c458.y, g_zeroPoint331c458.x), g_zeroPoint331c458.z);
        float total = 0.0f;
        std::int32_t significant = 0;
        std::uint16_t index = 0;
        BSLight* light = GetActiveLightAt(index);
        while (light && lightCount < kMaxLights) {
            NiLight* source = light->light;
            if (!(source->flags & NiLight::kHidden)) {
                const NiPoint3 toLight = source->worldTranslate - a_point;
                NiPoint3 direction = toLight;
                const float distance = direction.Unitize();
                const float facing = Max(direction * a_normal, 0.0f);
                const float falloff = Min(Max(1.0f - (distance - extent) / source->radius.x, 0.0f), 1.0f);
                const NiColor color = source->diffuse;
                const float luminance = falloff * facing * ((color.red + color.green + color.blue) * source->fade) * (1.0f / 3.0f);
                luminances[lightCount] = luminance;
                total += luminance;
                weights[lightCount] = luminance;
                offsets[lightCount] = toLight;
                if (luminance > 0.01f) {
                    ++significant;
                }
                ++lightCount;
            }
            light = GetActiveLightAt(++index);
        }

        if (significant > 0) {
            for (std::uint32_t i = 0; i < lightCount; ++i) {
                const float weight = weights[i] / total;
                if (weight > 0.0f) {
                    offset += offsets[i] * weight;
                }
            }
        } else {
            NiPoint3 direction = -static_cast<NiDirectionalLight*>(sunLight->light)->worldDir;
            direction.Unitize();
            offset = direction * kSunDistance;
            lightCount = 1;
        }
    }
    a_position = offset + a_point;
    return lightCount != 0;
}
