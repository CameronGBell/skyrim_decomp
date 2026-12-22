// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x174460 Function174460
// CI hash: 0x174460 ?Function174460@@YAXPEAX@Z
// Adapted bodies: none.
#include "FreeFunction_174460.h"

// Release the payload of entry 170 and clear its pointer.
void Function174460(void* owner)
{
    if (auto* entry = Lookup174460(owner, 170)) {
        if (auto* payload = entry->payload) {
            Cleanup174460(payload);
            Free174460(payload, 24);
        }
        entry->payload = nullptr;
    }
}
