// Source exposure: mixed (community declarations; CrashLogger PDB names; merged units; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x150fae0 ShadowSceneNode_150fae0::GetLuminanceAtPoint
// CI hash: 0x150fae0 ?GetLuminanceAtPoint@ShadowSceneNode_150fae0@@QEAAMAEBUNiPoint3_150fae0@@AEAHAEAM20PEBVNiLight_150fae0@@@Z
// Recipe: reconstruction/recipes/o2-fpfast.json
// Target: sse-steam-1-7-104, 812 bytes
// kAmbientShare, kFacingShare, it, light, luminance, previous, sun, sunDirection, view, facing: GUESS(low)
// Adapted bodies: none
#include "ShadowSceneNode_150fae0.h"

// Adds up the light that reaches a target: every active light, a share of the sun's ambient light, and the sun's
// diffuse light, which is weaker the more the view from target to source runs along the sunlight. Also reports the two
// sun strengths and counts the lights that contribute; the shadow lights are all compared with the total of the others.
float ShadowSceneNode_150fae0::GetLuminanceAtPoint(const NiPoint3_150fae0& a_target, std::int32_t& a_lightCount, float& a_sunAmbient, float& a_sunDiffuse, const NiPoint3_150fae0& a_source, const NiLight_150fae0* a_ignoredLight)
{
    constexpr float kAmbientShare = 0.25f;
    constexpr float kFacingShare = 0.75f;

    float luminance = 0.0f;
    float previous = 0.0f;
    a_lightCount = 0;

    for (auto it = activeLights.begin(); it != activeLights.end(); ++it) {
        BSLight_150fae0* light = *it;
        if (light) {
            luminance += light->GetLuminance(a_target, a_source, a_ignoredLight);
            if (luminance > previous) {
                ++a_lightCount;
                previous = luminance;
            }
        }
    }
    for (auto it = activeShadowLights.begin(); it != activeShadowLights.end(); ++it) {
        BSLight_150fae0* light = *it;
        if (light) {
            luminance += light->GetLuminance(a_target, a_source, a_ignoredLight);
            if (luminance > previous) {
                ++a_lightCount;
            }
        }
    }

    const NiDirectionalLight_150fae0* sun = static_cast<const NiDirectionalLight_150fae0*>(static_cast<NiLight_150fae0*>(sunLight->light));
    a_sunAmbient = sun->ambient.GetMaxComponent();
    luminance += a_sunAmbient * kAmbientShare;
    NiPoint3_150fae0 sunDirection = sun->GetWorldDirection();
    a_sunDiffuse = sun->diffuse.GetMaxComponent();

    NiPoint3_150fae0 view = a_source - a_target;
    view = view.Normalized();
    sunDirection = sunDirection.Normalized();

    const float facing = Max_150fae0(Min_150fae0((kFacingShare * view).Dot(sunDirection) + 0.25f, 1.0f), 0.0f);
    return luminance + (1.0f - facing) * a_sunDiffuse;
}
