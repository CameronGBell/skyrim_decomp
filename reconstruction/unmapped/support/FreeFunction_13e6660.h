// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function13e6660, Span_13e6660, data, length, read_13e6660, length_13e6660, compare_13e6660, token_13e6660: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>

struct Span_13e6660 {
    const char* data;
    std::size_t length;
};

extern const char token_13e6660[];
int read_13e6660(void*, void*, Span_13e6660*, unsigned);
std::size_t length_13e6660(const char*);
int compare_13e6660(const char*, const char*, std::size_t);

extern "C" int Function13e6660(void* source, void* field, bool* matches);
