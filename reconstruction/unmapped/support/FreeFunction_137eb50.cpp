// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; GrowthAllocator from GrowthAllocator.h.
// SPDX-License-Identifier: CC0-1.0
// 0x137eb50 Function137eb50
// Adapted bodies: WarnCapacityExceeded and DestroyLocal follow FixedVector in reconstruction/unmapped/support/FixedVector_1404890.h (CC0-1.0).
#include "FreeFunction_137eb50.h"

// Resizes the fixed-capacity vector to a_newSize, migrating inline elements to heap storage if needed.
void Function137eb50(FixedVector_137eb50* a_self, std::size_t a_newSize)
{
    if (!a_self->heap.empty())
    {
        a_self->heap.resize(a_newSize);
        a_self->count = a_self->heap.size();
        return;
    }

    if (a_newSize > a_self->count)
    {
        if (a_newSize > 2)
        {
            FixedVector_137eb50::WarnCapacityExceeded();
            a_self->heap.reserve(a_newSize);
            for (std::size_t i = 0; i < a_self->count; ++i)
            {
                a_self->heap.push_back(std::move(a_self->Local()[i]));
            }
            a_self->DestroyLocal();
            a_self->heap.resize(a_newSize);
            a_self->count = a_self->heap.size();
        }
        else
        {
            for (std::size_t i = a_self->count; i < a_newSize; ++i)
            {
                ::new (static_cast<void*>(&a_self->Local()[i])) Elem_137eb50();
            }
            a_self->count = a_newSize;
        }
    }
    else
    {
        for (std::size_t i = a_newSize; i < a_self->count; ++i)
        {
            a_self->Local()[i].~Elem_137eb50();
        }
        a_self->count = a_newSize;
    }
}
