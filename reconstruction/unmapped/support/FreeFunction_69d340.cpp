// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x69d340 Function69d340
// Adapted bodies: none.
#include "FreeFunction_69d340.h"

// Disable each available target and acknowledge a pending notification.
void Function69d340(Owner_69d340* owner)
{
    for (auto link = First_69d340(owner->list); link && link->item; link = link->next) {
        if (link->item->target)
            SetTarget_69d340(link->item->target, false);
    }
    if (static_cast<unsigned char>(owner->flags >> 11) & 1)
        Notify_69d340(g_manager_69d340, true);
    owner->flags &= ~0x800u;
}
