// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xdb2da0 Functiondb2da0
// Adapted bodies: none.
#include "FreeFunction_db2da0.h"

// Retain the provider's shared state and attach the listener to entry three.
extern "C" Object_db2da0* Functiondb2da0(Object_db2da0* object, Source_db2da0* source)
{
    Initialize_db2da0(object, source);
    object->table = Table_db2da0;
    object->listener.dispatch = &Methods_db2da0;
    object->shared = source->provider->shared;
    ++object->shared->references;

    void* entry = Lookup_db2da0(source->provider, 3);
    auto& listener = object->listener;
    listener.dispatch->attach(&listener, &source->provider, entry);
    return object;
}
