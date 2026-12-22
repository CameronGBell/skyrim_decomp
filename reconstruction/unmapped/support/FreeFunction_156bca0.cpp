// Source exposure: binary-analysis.
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x156bca0 Function156bca0
// Adapted bodies: none
#include "FreeFunction_156bca0.h"

std::int32_t Function156bca0(const String156bca0* a_str, char a_ch, std::uint32_t a_start)
{
    const char* data = a_str->data00;
    const std::uint64_t length = data == nullptr
        ? 0u
        : *(static_cast<const std::uint64_t*>(static_cast<const void*>(data)) - 1);
    if (a_start >= static_cast<std::uint32_t>(length)) {
        return -1;
    }
    const char* found = FindChar15a97e0(data + a_start, static_cast<std::int32_t>(a_ch));
    if (found == nullptr) {
        return -1;
    }
    const std::int32_t index = static_cast<std::int32_t>(found - a_str->data00);
    if (index < 0) {
        return -1;
    }
    return index;
}
