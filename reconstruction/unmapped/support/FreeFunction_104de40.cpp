// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x104de40 Function104de40
// Adapted bodies: none.
#include "FreeFunction_104de40.h"

// Resolve a kind-one link using its signed displacement from the link itself.
static inline Target104de40* Resolve104de40(Link104de40* link)
{
    if (link && link->kind == 1) {
        auto address = reinterpret_cast<std::uintptr_t>(link) + link->displacement;
        return reinterpret_cast<Target104de40*>(address);
    }
    return nullptr;
}

// Forward the request when the linked target exists and is outside state five.
void Function104de40(Receiver104de40* receiver, const Request104de40* request)
{
    const auto* owner = receiver->owner;
    auto* target = owner ? Resolve104de40(owner->container) : nullptr;
    if (!target || target->state == 5) {
        return;
    }

    receiver->table->dispatch(receiver, request->value, 0, request->flag != 0);
}
