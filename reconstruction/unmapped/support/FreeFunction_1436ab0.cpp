// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1436ab0 Function1436ab0
// Adapted bodies: none.
#include "FreeFunction_1436ab0.h"

// Write the message kind and text, using the fallback for an empty range.
void Function1436ab0(Context1436ab0* context, const Message1436ab0* message)
{
    auto* output = &context->output;
    Begin1436ab0(output);
    Format1436ab0(output, kindFormat1436ab0, KindName1436ab0(message->kind));
    Append1436ab0(output, separator1436ab0);
    Format1436ab0(output, textFormat1436ab0,
        message->limit == message->first ? message->fallback : message->first);
    End1436ab0(output);
    End1436ab0(output);
}
