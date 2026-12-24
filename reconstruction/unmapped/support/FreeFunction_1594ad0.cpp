// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1594ad0 Function1594ad0
// Adapted bodies: none.
#include "FreeFunction_1594ad0.h"

// Process complete records and return the number of bytes consumed.
std::size_t Function1594ad0(void* context, unsigned char* data, std::size_t remaining)
{
    std::size_t size = remaining;
    bool complete = remaining >= sizeof(Header_1594ad0);
    while (complete) {
        auto* header = reinterpret_cast<Header_1594ad0*>(data);
        complete = remaining >= header->length;
        if (complete) {
            Process_1594ad0(context, header);
            const std::size_t length = header->length;
            data += length;
            remaining -= length;
            complete = remaining >= sizeof(Header_1594ad0);
        }
    }
    return size - remaining;
}
