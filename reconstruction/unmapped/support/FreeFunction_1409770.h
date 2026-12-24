// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1409770, Buffer_1409770, storage, length, local, prefix_1409770, suffix_1409770, measure_1409770, append_1409770, format_1409770: GUESS(low)
#pragma once

#include <cstddef>

struct Buffer_1409770 {
    void* storage;
    std::size_t length;
    char local[1];
};

extern const char prefix_1409770[];
extern const char suffix_1409770[];
std::size_t measure_1409770(const char*);
void append_1409770(Buffer_1409770*, const char*, std::size_t);
void format_1409770(Buffer_1409770*, const void*);

void Function1409770(Buffer_1409770* buffer, const void* value);
