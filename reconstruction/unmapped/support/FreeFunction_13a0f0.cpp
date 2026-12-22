// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x13a0f0 Function13a0f0
// Adapted bodies: none
// Function13a0f0, SsoString_13a0f0, ptr_00, buf_00, size_10, capacity_18: GUESS(low) STANDIN
#include "FreeFunction_13a0f0.h"

#include <cstring>

std::uint64_t Function13a0f0(const SsoString_13a0f0* a_str, void* a_unused, std::uint64_t a_offset)
{
    (void)a_unused;
    const char* data = a_str->buf_00;
    if (a_str->capacity_18 >= 0x10u)
    {
        data = a_str->ptr_00;
    }
    std::uint64_t size = a_str->size_10;
    if (a_offset < size)
    {
        const auto* hit = static_cast<const char*>(std::memchr(data + a_offset, '.', static_cast<std::size_t>(size - a_offset)));
        if (hit)
        {
            return static_cast<std::uint64_t>(hit - data);
        }
    }
    return ~static_cast<std::uint64_t>(0u);
}
