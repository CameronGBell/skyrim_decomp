// Source exposure: mixed (the pinned image listing; through the included header, community declarations and sibling sources).
// Code origin: original reconstruction from the pinned image listing; BSPointerHandleLookup comes from skyrim_shared/refs/BSPointerHandleLookup.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x5c6f60 Function5c6f60
// Adapted bodies: none.
#include "FreeFunction_5c6f60.h"

// Resolves the caster and nearby valid target actor, applies knock-back and control parameters, or dispels the effect on failure.
void Function5c6f60(ActiveEffect_5c6f60* self)
{
    ActorHandle_5c6f60 casterHandle = self->casterHandle34;
    ActorPtr_5c6f60 caster(casterHandle);

    bool started = false;
    if (caster) {
        MagicTarget_5c6f60* magicTarget = FindTarget_5ce000(caster->GetTargetSource(self->sourceKind88), g_range_1b5bfd8);
        if (magicTarget != nullptr) {
            Actor_5c6f60* target = magicTarget->GetOwnerActor_5d26e0();
            if (target != nullptr && self->GetBaseObject_5bb090()->CheckConditions_14b890(target, caster.get())) {
                Node_5c6f60* node = target->GetNode_5d58e0();
                if (node != nullptr) {
                    self->targetHandleA0.handle = GetHandle_5c6f60(target);

                    Controller_5c6f60* controller = target->GetController();
                    const float x = node->posA0.x;
                    const float y = node->posA0.y;
                    const float z = node->posA0.z;
                    if (target->aiProcessF8 != nullptr) {
                        Point3_5c6f60 pos = { x, y, z };
                        target->aiProcessF8->KnockExplosion_7237c0(target, &pos, 0.0f);
                    }

                    Param38_5c6f60 param;
                    InitParam_5c7680(&param, target, controller, 0u);
                    controller->Apply_5c7510(&param);
                    self->StartValueModifier_5e72b0();
                    started = true;
                }
            }
        }
    }

    if (!started) {
        self->Dispel_5bb3b0(false);
    }
}
