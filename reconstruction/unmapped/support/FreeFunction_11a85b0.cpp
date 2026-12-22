// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis.
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x11a85b0 Function11a85b0
// Adapted bodies: none
#include "FreeFunction_11a85b0.h"

// Decodes a big-endian uint32 from a_bytes and reports g_err11a85b0 if the value exceeds INT32_MAX.
std::uint32_t Function11a85b0(void* a_ctx, const std::uint8_t* a_bytes)
{
    std::uint32_t val = a_bytes[0];
    val = (val << 8) + a_bytes[1];
    val = (val << 8) + a_bytes[2];
    val = (val << 8) + a_bytes[3];
    if (val > 0x7FFFFFFFu) {
        Function11a14b0(a_ctx, g_err11a85b0);
    }
    return val;
}
