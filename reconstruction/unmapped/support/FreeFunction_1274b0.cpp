// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1274b0 Function1274b0
// Adapted bodies: none.
#include "FreeFunction_1274b0.h"

#include <cstring>

// Interns a non-empty C string in g_stringTable_1274b0_369b050, returning the existing or newly allocated copy.
char* Function1274b0(char* a_buf, const char* a_str)
{
    std::vector<char*>* const table = g_stringTable_1274b0_369b050;
    if (!a_str) {
        return nullptr;
    }

    const std::size_t len = std::strlen(a_str);
    if (len == 0u) {
        return nullptr;
    }

    for (std::int32_t i = 0; static_cast<std::size_t>(i) < table->size(); ++i) {
        if (std::strcmp(a_str, (*table)[i]) == 0) {
            return (*table)[i];
        }
    }

    if (g_poolInit_1274b0_369ac98 != 2u) {
        g_pool_1274b0_369a810.Init(&g_poolInit_1274b0_369ac98);
    }

    const std::size_t allocSize = len + 1u;
    a_buf = static_cast<char*>(g_pool_1274b0_369a810.Alloc(allocSize, 0u, 0u));
    std::memset(a_buf, 0, allocSize);
    strcpy_s(a_buf, allocSize, a_str);
    table->push_back(a_buf);
    return a_buf;
}
