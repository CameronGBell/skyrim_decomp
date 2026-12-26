// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// 0x590510 Function590510
// Adapted bodies: none
#include "FreeFunction_590510.h"

namespace
{
    // Sends a single-item notification vector with event code a_code.
    void NotifySingle_590510(std::uint32_t a_code, Item_590510& a_item)
    {
        std::vector<Item_590510*> items;
        items.push_back(&a_item);
        NotifyItems_590510(a_code, items, 0u);
    }
}

// Prepares the owner, constructs an item from its stored path, applies it to a_target if valid, and notifies with a single-item vector.
void Function590510(Owner_590510* a_self, Target_590510* a_target)
{
    a_self->Prepare();

    Item_590510 item(a_self->path20.CStr());
    if (item.IsValid()) {
        a_target->Apply(&item);
        NotifySingle_590510(0x3Bu, item);
    }
}
