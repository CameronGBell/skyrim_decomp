// Source exposure: mixed (bscore/ByteOrder.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x2fedf0 Function2fedf0
// Adapted bodies: none.
#include "FreeFunction_2fedf0.h"

// Writes a length-prefixed string to storage, using the write buffer when active
// or byte-swapping the length prefix and streaming directly otherwise.
std::uint32_t Function2fedf0(Storage_2fedf0* a_storage, const char* a_str, bool a_shortLength)
{
    const std::uint32_t len = a_str ? static_cast<std::uint32_t>(std::strlen(a_str)) : 0;
    std::uint32_t err;
    if (a_storage->bWriteToBuffer && a_storage->buffer) {
        const std::size_t prefixSize = a_shortLength ? sizeof(std::uint16_t) : sizeof(std::uint32_t);
        err = a_storage->Reserve(prefixSize + len);
        if (err == 0) {
            a_storage->buffer->WriteString(a_str, a_shortLength);
        }
    } else {
        if (a_shortLength) {
            err = a_storage->WriteValue(static_cast<std::uint16_t>(len));
        } else {
            err = a_storage->WriteValue(len);
        }

        if (err == 0 && len != 0) {
            err = a_storage->Write(len, reinterpret_cast<const std::uint8_t*>(a_str));
        }
    }
    return err;
}
