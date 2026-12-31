// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the helper names and shape follow the accepted twin 0x5c9650.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x5c9810 LightEffect::Function5c9810
// Adapted bodies: none
#include "LightEffect_5c9810.h"

// Finds the best light effect on the target and, when it has no light yet and the active-light count allows it,
// creates a dynamic light for its actor and attaches it.
void LightEffect::Function5c9810(MagicTarget* a_target)
{
    if (!a_target) {
        return;
    }

    AttachBestLightVisitor visitor(a_target);
    a_target->VisitEffects(visitor);
    LightEffect* effect = visitor.bestEffect;
    if (!effect) {
        return;
    }

    Actor* actor = effect->target ? effect->target->GetOwnerActor() : nullptr;
    if (effect->light != nullptr || actor == nullptr || GetLight_2e76f0(actor) != nullptr) {
        return;
    }
    if (g_activeLights_3211450 > g_maxLights_20ab150) {
        return;
    }

    BaseForm* base = effect->GetBaseObject();
    LightForm* light = base->light70;
    if (light == nullptr || light->formType1A != 0x1F) {
        return;
    }

    void* node = Function5c9cb0(effect, actor->vtbl->getNode(actor));
    if (node == nullptr) {
        return;
    }

    void* dynamicLight = GenDynamic_274390(light, actor, node, true, true, false);
    AssignRef_5c9ab0(&effect->light, dynamicLight);
    SetLight_2e7700(actor, effect->light);
    ++g_activeLights_3211450;
}
