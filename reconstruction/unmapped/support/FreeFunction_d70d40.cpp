// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xd70d40 Functiond70d40
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
#include "FreeFunction_d70d40.h"

// Replaces the current stack slot payload with a_handler and a_flag, notifying a_handler if the replaced slot was flagged.
void Functiond70d40(PagedSlots_d70d40* a_self, Handler_d70d40* a_handler, std::uint8_t a_flag)
{
    const Payload_d70d40 previous = a_self->storage40.At(a_self->topIndex18).payload08;

    Payload_d70d40 nextPayload;
    nextPayload.ptr00 = a_handler;
    nextPayload.flag08 = a_flag;

    Slot_d70d40 nextSlot;
    nextSlot.tag00 = 2;
    nextSlot.payload08 = nextPayload;
    a_self->storage40.At(a_self->topIndex18) = nextSlot;

    if (previous.flag08 != 0) {
        NotifyArg_d70d40 arg;
        arg.ptr00 = previous.ptr00;
        arg.flag08 = previous.flag08;
        a_handler->Notify(&arg);
    }
}
