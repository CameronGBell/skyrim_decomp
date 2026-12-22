// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x5ab8f0 Function5ab8f0
// Adapted bodies: none.
#include "FreeFunction_5ab8f0.h"

// Wrap the three payload fields in a self-referencing callback and dispatch it.
void Function5ab8f0(void* source)
{
    Frame5ab8f0 frame;
    MakePayload5ab8f0(&frame.payload, source);
    auto& callback = frame.callback;
    const auto& payload = frame.payload;
    callback.table = g_table5ab8f0;
    callback.payload.first = payload.first;
    callback.payload.second = payload.second;
    callback.payload.third = payload.third;
    callback.self = &callback;
    Invoke5ab8f0(&callback);
}
