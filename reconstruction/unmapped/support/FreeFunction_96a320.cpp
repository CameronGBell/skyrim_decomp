// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x96a320 Function96a320
// Adapted bodies: none.
#include "FreeFunction_96a320.h"

// Apply a type-two event and mark the newly selected item active.
void Function96a320(Event96a320* event)
{
    auto* target = event->target;
    if (target && event->kind == 2) {
        auto* values = event->values;
        update96a320(target, static_cast<float>(values->amount), static_cast<std::int64_t>(values->index));
        refresh96a320(target);
        target->groups[target->groupIndex].items[target->itemIndex].active = true;
    }
}
