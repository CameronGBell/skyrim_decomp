// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xcfea00 Functioncfea00
// CI hash: 0xcfea00 ?Functioncfea00@@YAIPEBUHandle_cfea00@@_J@Z
// Adapted bodies: none.
#include "FreeFunction_cfea00.h"

// Read a character by direct offset or by advancing to the requested position.
unsigned Functioncfea00(const Handle_cfea00* handle, std::int64_t index)
{
    const auto* text = reinterpret_cast<const Text_cfea00*>(handle->tagged & ~std::uintptr_t{3});
    const char* cursor = text->data;
    if (text->flags < 0) {
        cursor += index;
        return read_cfea00(&cursor);
    }

    unsigned value;
    std::int64_t remaining;
    do {
        remaining = index;
        value = read_cfea00(&cursor);
        --index;
        if (!value)
            return 0;
    } while (remaining > 0);
    return value;
}
