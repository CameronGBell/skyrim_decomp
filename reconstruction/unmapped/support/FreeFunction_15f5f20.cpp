// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x15f5f20 Function15f5f20
// Adapted bodies: none.
#include "FreeFunction_15f5f20.h"

// Format the two values in reverse order and notify the sink after delivery.
void Function15f5f20(Message_15f5f20* message)
{
    char buffer[128];
    Format_15f5f20(buffer, sizeof(buffer), Lookup_15f5f20(g_key_15f5f20), message->second, message->first);
    Send_15f5f20(message->sink, buffer);
    message->sink->methods->finish(message->sink);
}
