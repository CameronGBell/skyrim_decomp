// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function159ba60, Convert159ba60: GUESS(low)
#pragma once

#include <cstddef>

extern "C" int Convert159ba60(void* output, unsigned* written, const void* input,
    unsigned size, int mode);

std::size_t Function159ba60(void* context, const void* input, std::size_t size,
    void* output, std::size_t capacity);
