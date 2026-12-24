// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xd0d660 Functiond0d660
// Adapted bodies: none.
#include "FreeFunction_d0d660.h"

// Replace a changed object reference and attach its optional link.
void Functiond0d660(Value_d0d660* value, const Payload_d0d660* source)
{
    if (value->tag == 8 && value->payload.object == source->object)
        return;

    Clear_d0d660(value);
    value->tag = 8;
    auto& payload = value->payload;
    payload.flags = 0;
    payload.object = source->object;
    if (payload.object)
        payload.object->references = (payload.object->references + 1) & 0x8FFFFFFFu;

    payload.link = nullptr;
    if (source->link)
        Attach_d0d660(&payload, source->link, source->flags & 1);
}
