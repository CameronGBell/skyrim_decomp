// Source exposure: mixed (the pinned image listing; through the included headers, community declarations and sibling sources).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x824480 Function824480
// Adapted bodies: none.
#include "FreeFunction_824480.h"

// Checks whether the resolved actor is valid and no conflicting inventory item is active for the slot or excluded item.
bool Function824480(Controller_824480* a_self, std::uint32_t a_slot, const Item_824480* a_exclude)
{
    Owner_824480* const owner = a_self->owner00;
    std::uint32_t       handle;
    Actor_824480*       rawActor;
    if (owner->stateC8 != 0) {
        rawActor = owner->actorD0;
        handle = 0;
    } else {
        handle = owner->handle28;
        rawActor = nullptr;
    }
    const HandleOrPtr_824480 ref(handle, rawActor);

    ActorGuard_824480   guard(ref);
    Actor_824480* const actor = guard.ptr;
    bool                result = actor->IsValid();
    if (result) {
        const std::uint32_t mask = a_exclude ? a_exclude->mask28 : (1u << a_slot);
        for (std::uint32_t i = 0; i < a_self->count188; ++i) {
            Item_824480* const      item = a_self->items178[i].item;
            ItemEntry_824480* const items = a_self->items178;
            if (item == a_exclude) {
                break;
            }
            if ((item->mask28 & mask) != 0) {
                if ((actor->flagsCC & 0xE0u) >= 0x60u) {
                    const float elapsed = g_time_824480 - items[i].time08;
                    if (item->GetDuration() > elapsed) {
                        result = false;
                        break;
                    }
                    if (items[i].item->CheckOwner(a_self->owner00)) {
                        result = false;
                        break;
                    }
                }
            }
        }
    }
    return result;
}
