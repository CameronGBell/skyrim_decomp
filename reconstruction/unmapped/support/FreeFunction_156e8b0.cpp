// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x156e8b0 Function156e8b0
// CI hash: 0x156e8b0 ?Function156e8b0@@YAXPEAPEAUHeader156e8b0@@PEBQEAU1@@Z
// Adapted bodies: none.
#include "FreeFunction_156e8b0.h"
#include <intrin.h>

// Transfer shared ownership when the two payload addresses differ.
void Function156e8b0(Header156e8b0** destination, Header156e8b0* const* source)
{
    if (*source == *destination)
        return;

// Each payload immediately follows its allocation header.
    if (*destination) {
        auto& references = (*destination - 1)->references;
// Drop the previous shared reference atomically.
        _InterlockedDecrement64(&references);
        if (references == 0 && *destination)
            Release156e8b0(*destination - 1);
        *destination = nullptr;
    }
    if (*source) {
// Acquire the incoming shared reference atomically.
        _InterlockedIncrement64(&(*source - 1)->references);
    }
    *destination = *source;
}
