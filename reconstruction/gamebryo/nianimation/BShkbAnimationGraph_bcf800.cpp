// Source exposure: mixed (pinned local image and the existing queue traversal in bshavok/hkbEventQueue_afdde0.cpp).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xbcf800 BShkbAnimationGraph_bcf800::Functionbcf800
// Adapted bodies: the traversal follows hkbEventQueue::ContainsEvent from bshavok/hkbEventQueue_afdde0.cpp, with selective requeue.
// CI hash: 0xbcf800 ?Functionbcf800@BShkbAnimationGraph_bcf800@@QEAA_NAEBVBSFixedString@@@Z
#include "BShkbAnimationGraph_bcf800.h"

// Remove matching events from an active graph and preserve the order of the rest.
bool BShkbAnimationGraph_bcf800::Functionbcf800(const BSFixedString& request)
{
    bool found = false;
    int id;
    if (graph && graph->active && project->characterData && project->events.Find(request, id)) {
        auto events = queue;
        if (events) {
            const unsigned count = events->events._elementsInUse;
            for (unsigned i = 0; i < count; ++i) {
                hkbEvent event;
                events->Dequeue(event);
                if (event.id != id) {
                    events->Enqueue(event);
                } else {
                    found = true;
                }
            }
        }
    }
    return found;
}
