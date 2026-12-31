// Near miss: 92.6% | register-schedule
// Source exposure: mixed (type names in the pinned image through Callback.h; the pinned image listing).
// Code origin: written from the pinned image listing over the merged unmapped/support/CompositeJob_130c810.h (this project, CC0-1.0), whose bases it has.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none in this file; the included headers name their own
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// 0x130a000 PlayerJob_130a000::PlayerJob_130a000
// The names are as labelled in the headers.
#include "include/130a000/PlayerJob_130a000.h"

// Prepares the callback to report success under the number of this job, and has the client look after its items.
PlayerJob_130a000::PlayerJob_130a000(const CallbackQueue130a000& a_queue, const JobCallback130a000& a_callback) :
    callback(a_callback.Clone()),
    queue(a_queue)
{
    GetContext_12fc5f0()->client->isStarted = true;
    const std::uint64_t id = opId;
    callback->params.requestId = id;
    callback->params.result = 0;
    callback->params.info = ReplyStatus130a000();
    if (!GetContext_12fc5f0()->client->IsStopped()) {
        VisitItems_1304e40(ItemFunction130a000(ItemHandler130a000(), &ItemHandler130a000::Destroy));
    }
    GetContext_12fc5f0()->client->Function12fb5c0();
}
