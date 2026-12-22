// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1020870 Function1020870
// Adapted bodies: none
#include "FreeFunction_1020870.h"

#include <cstring>

// Look up a 16-byte key in the 17-entry table and return its associated value or zero.
std::uint32_t Function1020870(const Key1020870* a_key)
{
    for (std::size_t i = 0; i < 17; ++i) {
        if (std::memcmp(&g_table1020870[i].key, a_key, sizeof(Key1020870)) == 0) {
            return g_table1020870[i].value;
        }
    }
    return 0U;
}
