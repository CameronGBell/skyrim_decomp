// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1098c10 Function1098c10
// Adapted bodies: none.
#include "FreeFunction_1098c10.h"

// Resolve the current target if the owner has a source.
static inline void* GetTarget1098c10(Owner1098c10* owner)
{
    auto* link = owner->source ? Resolve1098c10(owner->source) : nullptr;
    return link ? link->target : nullptr;
}

// Refresh the target even when it has no writable record.
static inline void Apply1098c10(void* target, Value1098c10 value)
{
    if (auto* record = Lookup1098c10(target)) {
        record->value = value;
    }
    Refresh1098c10(target);
}

// Update the available record and refresh its target.
void Function1098c10(Owner1098c10* owner, Value1098c10 value)
{
    if (GetTarget1098c10(owner)) {
        Apply1098c10(GetTarget1098c10(owner), value);
    }
}
