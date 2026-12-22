// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x100f030 Function100f030
// Adapted bodies: none.
#include "FreeFunction_100f030.h"

// Acquire a handle, submit the indexed payload and release the handle.
void Function100f030(Table_100f030* table, unsigned index, Context_100f030* context)
{
    Handle_100f030* handle;
    Source_100f030* source = context->source;
    source->ops->acquire(source, &handle);
    sink_100f030->ops->submit(sink_100f030, handle, table->entries[index].payload);
    handle->ops->release(handle);
}
