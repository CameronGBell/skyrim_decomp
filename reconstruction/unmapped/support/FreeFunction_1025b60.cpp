// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1025b60 Function1025b60
// CI hash: 0x1025b60 ?Function1025b60@@YAIPEAUBuffer1025b60@@@Z
// Adapted bodies: none.
#include "FreeFunction_1025b60.h"

// Process each row in place, returning a pointer error if storage is missing.
unsigned Function1025b60(Buffer1025b60* buffer)
{
    auto* row = buffer->data;
    if (!row)
        return 0x80004003u;

    for (std::uint64_t i = 0; i < buffer->count; ++i) {
        ProcessRow1025b60(row, buffer->stride, row, buffer->stride, buffer->format, 1);
        row += buffer->stride;
    }
    return 0;
}
