// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// 0x13d3e90 Function13d3e90
// Adapted bodies: none.
#include "FreeFunction_13d3e90.h"

// Format the current value and forward the resulting text to the channel.
extern "C" void Function13d3e90(void* source)
{
    Message_13d3e90 message;
    const char* text = format_13d3e90(&message, pattern_13d3e90, query_13d3e90(source))->text;
    send_13d3e90(source, channel_13d3e90, &text);
}
