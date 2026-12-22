// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1021140, Context_1021140, unknown, flags, Submit_1021140: GUESS(low)
#pragma once

#include <cstddef>

struct Context_1021140 {
    unsigned char unknown[0x38];
    unsigned flags;
};

extern "C" int Submit_1021140(Context_1021140*, unsigned, void*, void*, std::size_t, void*);

int Function1021140(Context_1021140* context, unsigned kind, void* first, void* second,
                    std::size_t count, void* options);
