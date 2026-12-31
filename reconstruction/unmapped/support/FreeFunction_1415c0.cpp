// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none
// 0x1415c0 Function1415c0
// CI hash: 0x1415c0 ?Function1415c0@@YAXPEAX_K1@Z
#include "FreeFunction_1415c0.h"

#include <cstring>

// Fills a block with zeros.
void Function1415c0(void* a_memory, std::uint64_t, std::size_t a_size)
{
    std::memset(a_memory, 0, a_size);
}
