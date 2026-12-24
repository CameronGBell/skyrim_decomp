// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1342e80 Function1342e80
// Adapted bodies: none.
#include "FreeFunction_1342e80.h"

// Set the new item's value and transfer ownership to the output handle.
Handle_1342e80* Function1342e80(Context_1342e80* context, Handle_1342e80* output, void* value)
{
    auto handle = context->factory->create();
    handle.item->value = value;
    auto* item = handle.item;
    handle.item = nullptr;
    output->item = item;
    output->release = destroy_1342e80;
    return output;
}
