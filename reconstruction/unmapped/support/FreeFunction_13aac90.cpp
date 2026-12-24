// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x13aac90 Function13aac90
// Adapted bodies: none.
#include "FreeFunction_13aac90.h"

// Send a copy of the message through the configured endpoint and channel.
void Function13aac90(const Sender_13aac90* sender, const Message_13aac90& message)
{
    send_13aac90(sender->endpoint, message, sender->channel);
}
