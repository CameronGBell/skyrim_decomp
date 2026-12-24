// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function13a5c20, Text13a5c20, Source13a5c20, Destination13a5c20, Assign13a5c20, Copy13a5c20, reserved, size, data, first, second, left, right, prefix: GUESS(low)
#pragma once

#include <cstdint>

struct Text13a5c20 {
    std::uint64_t reserved;
    std::uint64_t size;
    char data[512];
};

void Assign13a5c20(Text13a5c20* text, const char* data, std::uint64_t size);

inline void Copy13a5c20(Text13a5c20& destination, const Text13a5c20& source)
{
    destination.size = 0;
    destination.data[0] = '\0';
    Assign13a5c20(&destination, source.data, source.size);
}

struct Source13a5c20 {
    int first, second;
    Text13a5c20 left, right;
};

struct Destination13a5c20 {
    std::uint8_t prefix[0x98];
    int first, second;
    Text13a5c20 left, right;
};

void Function13a5c20(Destination13a5c20* destination, const Source13a5c20* source);  // compared: 0x13a5c20
