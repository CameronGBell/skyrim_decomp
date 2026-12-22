// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x5fe960 Function5fe960
// Adapted bodies: none
// Function5fe960: GUESS(low) STANDIN
#include "FreeFunction_5fe960.h"

#include <cstring>

bool Function5fe960(void* a_dst, std::uint64_t a_size, const std::uint8_t** a_cursor, std::uint64_t* a_remaining)
{
    bool ok = *a_remaining >= a_size;
    if (ok)
    {
        std::memcpy(a_dst, *a_cursor, static_cast<std::size_t>(a_size));
        *a_remaining -= a_size;
        *a_cursor += a_size;
    }
    return ok;
}
