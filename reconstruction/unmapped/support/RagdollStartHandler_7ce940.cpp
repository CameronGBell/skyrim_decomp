// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x7ce940 RagdollStartHandler::Handle
// Adapted bodies: none.
#include "RagdollStartHandler_7ce940.h"

// Notify the graph entries and update the actor immediately or through the task queue.
bool RagdollStartHandler::Handle(RagdollStartActor* actor, const void*)
{
    RagdollStartEvent event{1.0f, false};
    {
        auto* provider = &actor->provider;
        RagdollStartRef ref{};
        if ((*provider)->acquire(provider, &ref)) {
            auto* graph = ref.graph;
            RagdollStartScope scope(58);
            RagdollStartGuard guard(&graph->lock);
            int result = 1;
            for (unsigned i = 0; i < graph->count && result == 1; ++i) {
                void** entries = graph->capacity < 0 ? graph->storage : graph->entries;
                result = event.visit(&entries[i]);
            }
        }
    }

    actor->flags &= ~0x20000000u;
    if (RagdollStartDeferred()) {
        RagdollStartTasks->enqueue(actor, false);
    } else if (auto* controller = actor->controller()) {
        controller->set(false);
    }
    return true;
}
