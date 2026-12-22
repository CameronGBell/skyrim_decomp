// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x591b30 Function591b30
// Adapted bodies: none.
#include "FreeFunction_591b30.h"

// Send the message text under category 20, substituting an empty string if absent.
void Function591b30(void*, Message591b30 message)
{
    send591b30(g_sink591b30, 20, message.text ? message.text : g_empty591b30);
}
