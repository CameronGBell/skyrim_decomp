// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1084fb0 Function1084fb0
// Adapted bodies: none.
#include "FreeFunction_1084fb0.h"

// Resizes the array's backing storage to a_newCapacity, preserving live entries and freeing the old buffer.
void Function1084fb0(Array_1084fb0* a_self, std::uint32_t a_newCapacity)
{
    if (a_newCapacity == a_self->capacity) {
        return;
    }

    if (a_newCapacity < a_self->size) {
        for (std::uint32_t i = a_newCapacity; i < a_self->size; ++i) {
            if (a_self->data[i] != Entry_1084fb0()) {
                a_self->data[i] = Entry_1084fb0();
                --a_self->activeCount;
            }
        }
        a_self->size = a_newCapacity;
    }

    Entry_1084fb0* oldData = a_self->data;
    a_self->capacity = a_newCapacity;

    if (a_newCapacity > 0u) {
        a_self->data = AllocateArray_1084df0(a_newCapacity);
        for (std::uint32_t i = 0u; i < a_self->size; ++i) {
            a_self->data[i] = oldData[i];
        }
        for (std::uint32_t i = a_self->size; i < a_self->capacity; ++i) {
            a_self->data[i] = Entry_1084fb0();
        }
    } else {
        a_self->data = nullptr;
    }

    delete[] oldData;
}
