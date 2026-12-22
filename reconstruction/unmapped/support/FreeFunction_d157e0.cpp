// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis.
// Code origin: original reconstruction from the pinned image listing.
// 0xd157e0 Functiond157e0
// Adapted bodies: none
#include "FreeFunction_d157e0.h"

void Functiond157e0(Objd157e0* a_obj)
{
    Slotd157e0* slot = a_obj->slot08;
    Contextd157e0* context = a_obj->owner30->contextF0;
    if (slot->tag00 >= 5u) {
        slot->Cleard0cd70();
    }
    slot->tag00 = 5u;
    Payloadd157e0* payload = context->payload2A8;
    slot->payload08 = payload;
    ++payload->count10;
}
