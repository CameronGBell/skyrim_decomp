// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function12f0800, Buffer_12f0800, Pair_12f0800, State_12f0800, Copy_12f0800, unknown, length, data, first, second, left, right, buffers, Refill_12f0800: GUESS(low)
#pragma once

#include <cstdint>

struct Buffer_12f0800 {
    char unknown[8];
    std::uint64_t length;
    char data[512];
};

struct Pair_12f0800 {
    unsigned first;
    unsigned second;
    Buffer_12f0800 left;
    Buffer_12f0800 right;
};

struct State_12f0800 {
    char unknown[0x90];
    Pair_12f0800 buffers;
};

extern "C" void Copy_12f0800(Buffer_12f0800*, const char*, std::uint64_t);

void Function12f0800(State_12f0800* state, const Pair_12f0800* source);
