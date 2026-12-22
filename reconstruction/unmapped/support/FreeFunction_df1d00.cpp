// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xdf1d00 Functiondf1d00
// CI hash: 0xdf1d00 ?Functiondf1d00@@YAXPEAUContextdf1d00@@@Z
// Adapted bodies: none.
#include "FreeFunction_df1d00.h"

// Run both worker steps and trim the queue if it exceeds its configured limit.
void Functiondf1d00(Contextdf1d00* context)
{
    Preparedf1d00(context->worker);
    Processdf1d00(context->worker);
    Queuedf1d00* queue = context->queue;
    if (!queue) {
        return;
    }
    const auto limit = queue->limit;
    if (limit && Countdf1d00(queue) > limit) {
        Trimdf1d00(queue);
    }
}
