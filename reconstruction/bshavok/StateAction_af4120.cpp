// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xaf4120 StateAction_af4120::ExitState
// CI hash: 0xaf4120 ?ExitState@StateAction_af4120@@QEAAXPEBUContext_af4120@@PEAX@Z
#include "StateAction_af4120.h"

// Enqueues all valid exit events and notifies each registered state listener.
void StateAction_af4120::ExitState(const Context_af4120* a_ctx, void* a_node)
{
    EventList_af4120* list = unk48;
    if (list) {
        std::int32_t count = list->count;
        for (std::int32_t i = 0; i < count; ++i) {
            EventEntry_af4120* entry = &list->entries[i];
            if (entry->id != -1) {
                BehaviorChar_af4120* character = a_ctx->character;
                void* graph = character->behaviorGraph;
                EventQueue_af4120* queue = a_ctx->queueOverride ? a_ctx->queueOverride : character->defaultQueue;
                void* sender = GetSender_ace660(graph, a_node);
                queue->Enqueue(entry->id, entry->payload, sender);
            }
        }
    }

    for (std::int32_t i = 0; i < unk38; ++i) {
        unk30[i]->OnExit(a_ctx, a_node);
    }
}
