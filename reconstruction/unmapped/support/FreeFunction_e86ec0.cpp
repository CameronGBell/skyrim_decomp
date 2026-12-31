// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xe86ec0 Functione86ec0
// CI hash: 0xe86ec0 ?Functione86ec0@@YAXPEAUBuffer_e87340@@@Z
// Adapted bodies: none
#include "FreeFunction_e86ec0.h"

// Moves the elements into storage of the asked size, never less than the number of elements; without shrink
// the storage only grows. The image holds this step both as a function of its own at 0xe872a0
// (FreeFunction_e872a0.cpp has it in another wording) and expanded here.
static inline void ChangeCapacitye86ec0(Buffer_e87340* buffer, unsigned capacity, bool shrink)
{
    if (capacity == buffer->capacity || !buffer->format->enabled)
        return;

    const unsigned wantedCapacity = buffer->count > capacity ? buffer->count : capacity;
    if (wantedCapacity > buffer->capacity || (shrink && buffer->capacity != wantedCapacity)) {
        void* data;
        if (wantedCapacity) {
            const unsigned bytes = buffer->format->stride * wantedCapacity;
            auto allocator = buffer->allocator;
            data = allocator->methods->reserveStorage(allocator, bytes, 0);
        } else {
            data = nullptr;
        }
        if (buffer->data) {
            if (data)
                std::memcpy(data, buffer->data, buffer->format->stride * buffer->count);
            g_allocator_e87340->methods->release(g_allocator_e87340, buffer->data);
        }
        buffer->capacity = wantedCapacity;
        buffer->data = data;
    }
}

// Empties the buffer and gives up the storage it held.
void Functione86ec0(Buffer_e87340* buffer)
{
    Functione87340(buffer, 0);
    ChangeCapacitye86ec0(buffer, 0, true);
}
