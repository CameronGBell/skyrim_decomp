// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x134c750 Function134c750
// Adapted bodies: none.
#include "FreeFunction_134c750.h"

// Emit text through the owner channel, using inline storage for an empty range.
void Function134c750(Owner134c750* owner, const Text134c750* text)
{
    auto* channel = &owner->channel;
    Begin134c750(channel);
    Emit134c750(channel, g_format134c750, text->end == text->data ? text->storage : text->data);
    Finish134c750(channel);
}
