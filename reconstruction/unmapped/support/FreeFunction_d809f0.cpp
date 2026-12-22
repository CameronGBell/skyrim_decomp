// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xd809f0 Functiond809f0
// Adapted bodies: none
// Functiond809f0, BufferOwner_d809f0, data_c8, size_d0: GUESS(low) STANDIN
#include "FreeFunction_d809f0.h"

#include <cstring>

std::uint32_t Functiond809f0(BufferOwner_d809f0* a_owner, void* a_dst, std::uint32_t a_capacity)
{
    std::uint32_t count = a_owner->size_d0;
    if (a_dst)
    {
        if (a_capacity < count)
        {
            count = a_capacity;
        }
        auto* src = a_owner->data_c8;
        if (src)
        {
            std::memcpy(a_dst, src, count);
        }
    }
    return count;
}
