// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1294300 Function1294300
// Adapted bodies: none.
#include "FreeFunction_1294300.h"

// Forward five arguments by reference or signal an empty callback.
void Function1294300(Holder1294300* holder, unsigned id, void* data, unsigned count,
                     void* first, void* last)
{
    auto callback = holder->callback;
    if (!callback)
        ThrowEmpty1294300();
    callback->ops->invoke(callback, id, data, count, first, last);
}
