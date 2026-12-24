// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x6a1d70 Function6a1d70
// Adapted bodies: none.
#include "FreeFunction_6a1d70.h"

// Consume a pending flag or reset the active state and apply the requested flag.
void Function6a1d70(void* source, bool enabled)
{
    Record6a1d70* record = Lookup6a1d70(source);
    if (!record)
        return;

    Record6a1d70* target = record->kind == 0x3E ? record : nullptr;
    if (!target)
        return;

    const unsigned flags = target->flags;
    if ((static_cast<unsigned char>(flags >> 10) & 1) == 0) {
        target->active = false;
        target->flags = enabled ? flags | (1u << 28) : flags & ~(1u << 28);
    } else {
        target->flags = flags & ~(1u << 10);
    }
}
