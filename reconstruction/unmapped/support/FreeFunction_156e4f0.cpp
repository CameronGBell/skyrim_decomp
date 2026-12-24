// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x156e4f0 Function156e4f0
// Adapted bodies: none.
#include "FreeFunction_156e4f0.h"

// Duplicate a nullable string and record its length before the payload.
char* Function156e4f0(const char* source)
{
    if (!source)
        return nullptr;

    const auto length = std::strlen(source);
    auto* payload = allocate156e4f0(length);
    if (!payload)
        return nullptr;

    copy156e4f0(payload, source, length + 1);
    payload[-1].length = length;
    return reinterpret_cast<char*>(payload);
}
