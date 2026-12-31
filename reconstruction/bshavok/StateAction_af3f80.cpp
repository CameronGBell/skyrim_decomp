// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xaf3f80 StateAction_af3f80::EnterState
// CI hash: 0xaf3f80 ?EnterState@StateAction_af3f80@@QEAAXPEBUContext_af3f80@@PEAX@Z
#include "StateAction_af3f80.h"

// Enqueues all valid enter events and notifies each registered state listener.
void StateAction_af3f80::EnterState(const Context_af3f80* a_ctx, void* a_node)
{
    EventList_af3f80* list = unk40;
    if (list) {
        std::int32_t count = list->count;
        for (std::int32_t i = 0; i < count; ++i) {
            EventEntry_af3f80* entry = &list->entries[i];
            if (entry->id != -1) {
                BehaviorChar_af3f80* character = a_ctx->character;
                void* graph = character->behaviorGraph;
                EventQueue_af3f80* queue = a_ctx->queueOverride ? a_ctx->queueOverride : character->defaultQueue;
                void* sender = GetSender_ace660(graph, a_node);
                queue->Enqueue(entry->id, entry->payload, sender);
            }
        }
    }

    for (std::int32_t i = 0; i < unk38; ++i) {
        unk30[i]->OnEnter(a_ctx, a_node);
    }
}
