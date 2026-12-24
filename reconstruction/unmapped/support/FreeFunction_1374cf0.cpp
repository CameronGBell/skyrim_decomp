// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1374cf0 Function1374cf0
// Adapted bodies: none.
#include "FreeFunction_1374cf0.h"

// Attach the payload and transfer the acquired object to the output handle.
Handle_1374cf0* Function1374cf0(Source_1374cf0* source, Handle_1374cf0* output, void* payload)
{
    auto* factory = source->factory;
    auto temporary = factory->acquire();
    temporary.object->payload = payload;
    auto* object = temporary.object;
    temporary.object = nullptr;
    output->object = object;
    output->cleanup = dispose_1374cf0;
    return output;
}
