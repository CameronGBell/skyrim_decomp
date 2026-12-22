// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1025650 Function1025650
// Adapted bodies: none.
#include "FreeFunction_1025650.h"

// Copy the low three bytes of each input word through the inclusive output limit.
void Function1025650(unsigned char* output, std::size_t limit, const unsigned* input, std::size_t bytes)
{
    auto* last = output + limit;
    for (std::size_t offset = 0; offset < bytes; offset += sizeof(unsigned)) {
        unsigned value = *input++;
        if (output + 2 > last)
            break;

        *output++ = static_cast<unsigned char>(value);
        *output++ = static_cast<unsigned char>(value >> 8);
        *output++ = static_cast<unsigned char>(value >> 16);
    }
}
