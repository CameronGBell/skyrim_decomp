// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x117a8a0 Function117a8a0
// Adapted bodies: none.
#include "FreeFunction_117a8a0.h"

// Attach the fetched item to the context and forward its status to the sink.
void Function117a8a0(Context117a8a0* context, Source117a8a0* source)
{
    void* item = nullptr;
    int status = source->ops->fetch(source, &item);
    Attach117a8a0(item, context);
    Publish117a8a0(context->sink, g_key117a8a0, item, status);
}
