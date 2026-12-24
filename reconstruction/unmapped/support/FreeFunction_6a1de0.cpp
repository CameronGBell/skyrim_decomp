// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x6a1de0 Function6a1de0
// Adapted bodies: none.
#include "FreeFunction_6a1de0.h"

// Update the mode flag and its associated state for records of kind 62.
void Function6a1de0(unsigned id, bool enabled)
{
    auto* record = Lookup6a1de0(id);
    if (!record)
        return;
    auto* target = record->kind == 62 ? record : nullptr;
    if (!target)
        return;

    if (!enabled)
        target->value = ResetValue6a1de0;
    else
        target->state = 2;

    if (enabled)
        target->flags |= 1u << 28;
    else
        target->flags &= ~(1u << 28);
}
