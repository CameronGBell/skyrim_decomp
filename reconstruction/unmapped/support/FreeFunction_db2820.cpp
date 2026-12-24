// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xdb2820 Functiondb2820
// Adapted bodies: none.
#include "FreeFunction_db2820.h"

// Validate the frame and replace its result with a retained object reference.
void Functiondb2820(Frame_db2820* frame)
{
    if (!check_db2820(frame, 8)) {
        error_db2820(frame, g_message_db2820, 0, 0);
        return;
    }

    Owner_db2820* owner = frame->owner;
    Slot_db2820* slot = frame->result;
    if (slot->kind >= 5) {
        clear_db2820(slot);
    }
    slot->kind = 5;
// BUG: A missing owner selects an invalid low address for the object slot.
    auto* context = static_cast<Context_db2820*>(owner);
    slot->object = context->object;
    ++slot->object->references;
}
