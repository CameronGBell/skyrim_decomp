// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x11972c0 Function11972c0
// CI hash: 0x11972c0 ?Function11972c0@@YAXPEAPEAX_K@Z
// Adapted bodies: none.
#include "FreeFunction_11972c0.h"

// Replace an undersized existing buffer before clearing its first 360 bytes.
void Function11972c0(void** buffer, size_t capacity)
{
    if (*buffer) {
        if (capacity < 360) {
            release11972c0(*buffer);
            *buffer = allocate11972c0(2);
        }
        std::memset(*buffer, 0, 360);
    }
}
