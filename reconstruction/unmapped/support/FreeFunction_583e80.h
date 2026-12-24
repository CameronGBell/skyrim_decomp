// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function583e80, Input583e80, Output583e80, text, count, width, kind, flags, prepare583e80, write583e80, g_default583e80, unknown: GUESS(low)
#pragma once

#include <cstdint>

struct Input583e80 {
    const char* text;
    std::uint64_t unknown;
    std::uint64_t count;
};

struct Output583e80 {
    std::uint64_t count;
    std::uint64_t width;
    unsigned kind;
    unsigned flags;
};

extern "C" {
    extern const char g_default583e80[];
    void prepare583e80(Output583e80*);
    void write583e80(Output583e80*, const char*);
}

void Function583e80(const Input583e80* input, Output583e80* output);
