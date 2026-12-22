// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xa0c350 Functiona0c350
// Adapted bodies: none.

#include "FreeFunction_a0c350.h"

// Send an unsigned value tagged with its type and the sender's identifier.
void Functiona0c350(Sender_a0c350* sender, unsigned number)
{
    auto* receiver = sender->receiver;
    Tag_a0c350 tag{};
    tag.kind = 3;
    Value_a0c350 value{tag, number};
    receiver->table->send(receiver, sender->id, &value);
}
