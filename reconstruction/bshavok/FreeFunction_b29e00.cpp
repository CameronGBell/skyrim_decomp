// Source exposure: mixed (the pinned image listing, CrashLogger PDB names, reflection, community declarations and sibling names through hkbGeneratorTransitionEffect_b1cae0.h and the Fallout 4 sibling via the existing FreeFunction_b29ef0.h declaration consulted for the callee).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-fpfast-noeh-reconstruction.json
// Cookbook: 0xb29e00 46
// 0xb29e00 Functionb29e00
// CI hash: 0xb29e00 ?Functionb29e00@@YAXPEBVhkbGeneratorTransitionEffect_b1cae0@@PEAPEAUhkbGeneratorOutput@@PEAU2@@Z
// Adapted bodies: none.
#include "FreeFunction_b29e00.h"

// Blend the child outputs or copy the first when no blend is requested.
void Functionb29e00(const hkbGeneratorTransitionEffect_b1cae0* a_effect, hkbGeneratorOutput** a_children, hkbGeneratorOutput* a_output)
{
    float weight = -1.0f;
    {
        float first;
        float second;
        ComputeDurations_b29ef0(a_effect, &first, &second);
        switch (a_effect->stage) {
        case 0:
            if (first == 0.0f) {
                weight = 1.0f;
            } else {
                const float fraction = a_effect->timeInTransition / first;
                weight = fraction < 1.0f ? fraction : 1.0f;
            }
            break;
        case 1:
            break;
        default:
            const float remaining = a_effect->duration - a_effect->timeInTransition;
            const float ratio = second == 0.0f ? 1.0f : (remaining > 0.0f ? remaining : 0.0f) / second;
            weight = ratio > 0.0f ? ratio : 0.0f;
            break;
        }
    }
    if (weight == -1.0f) {
        if (a_output != a_children[0]) {
            return Functionaeca70(a_children[0], a_output);
        }
    } else {
        Blend_aed200(a_children[0], a_children[1], weight, a_output);
    }
}
