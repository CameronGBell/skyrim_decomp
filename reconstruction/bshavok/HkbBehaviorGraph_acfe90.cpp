// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xacfe90 HkbBehaviorGraph_acfe90::CheckGlobalTransitions
// CI hash: 0xacfe90 ?CheckGlobalTransitions@HkbBehaviorGraph_acfe90@@QEAAXPEAUContext_acfe90@@PEAUEvent_acfe90@@@Z
#include "HkbBehaviorGraph_acfe90.h"

// Evaluates global transitions registered for the incoming event and triggers matching ones.
void HkbBehaviorGraph_acfe90::CheckGlobalTransitions(Context_acfe90* a_ctx, Event_acfe90* a_event)
{
    if (globalTransitionData == nullptr) {
        return;
    }

    auto* indices = reinterpret_cast<IntArray_acfe90*>(
        PtrMapGet_acfe90(&globalTransitionData->eventMap, static_cast<std::intptr_t>(a_event->id), 0));
    if (indices == nullptr) {
        return;
    }

    for (std::int32_t i = 0; i < indices->size; ++i) {
        TransitionEntry_acfe90* entry = &globalTransitionData->entries[indices->data[i]];
        StateMachine_acfe90* sm = entry->behavior;
        if (unk12C != 0) {
            if (static_cast<void*>(sm) == static_cast<void*>(this) ||
                static_cast<std::int32_t>(
                    PtrMapGet_acfe90(activeMap, reinterpret_cast<std::intptr_t>(sm), -1)) != -1) {
                continue;
            }
        }

        std::int16_t transIdx = static_cast<std::int16_t>(
            PtrMapGet_acfe90(entry->eventToTransMap, static_cast<std::intptr_t>(a_event->id), -1));
        if (transIdx < 0) {
            continue;
        }

        TransitionInfoArray_acfe90* arr = entry->behavior->GetTransitions();
        TransitionInfo_acfe90* info = &arr->data[transIdx];

        a_ctx->currentNode = entry->node != nullptr ? CloneNode(entry->node) : a_ctx->owner->defaultNode;

        bool ok = (info->condition == nullptr) || info->condition->IsTrue(a_ctx);
        a_ctx->currentNode = nullptr;

        if (ok) {
            TriggerTransition(a_ctx, entry, static_cast<std::int32_t>(transIdx));
        }
    }
}
