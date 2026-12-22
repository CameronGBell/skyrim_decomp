// Source exposure: mixed (the pinned image listing; CrashLogger PDB name).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x5c9650 LightEffect::sub_14054B8A0
// Adapted bodies: none
#include "LightEffect_5c9650.h"

// Spawns and attaches a dynamic light for the effect target when below the global active light cap.
void LightEffect::sub_14054B8A0()
{
    Actor_5c9650* actor = target50 != nullptr ? target50->GetOwnerActor() : nullptr;
    if (lightRef90 != nullptr || actor == nullptr || GetLight_2e76f0(actor) != nullptr)
    {
        return;
    }

    if (g_activeLights_3211450 > g_maxLights_20ab150)
    {
        return;
    }

    BaseForm_5c9650* base = GetBaseObject_5bb090(this);
    LightForm_5c9650* light = base->light70;
    if (light == nullptr || light->formType1A != 0x1FU)
    {
        return;
    }

    void* node = Function5c9cb0(this, actor->vtbl->getNode(actor));
    if (node == nullptr)
    {
        return;
    }

    void* dynamicLight = GenDynamic_274390(light, actor, node, true, true, false);
    AssignRef_5c9ab0(&lightRef90, dynamicLight);
    SetLight_2e7700(actor, lightRef90);
    ++g_activeLights_3211450;
}
