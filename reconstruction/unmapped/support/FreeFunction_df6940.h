// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiondf6940, Bufferdf6940, Textdf6940, data, unknown, unknownTail, buffer, flags, measuredf6940, resizedf6940, copydf6940: GUESS(low)
#pragma once

#include <cstdint>

struct Bufferdf6940 {
    char* data;
};

struct Textdf6940 {
    std::uint64_t unknown;
    Bufferdf6940* buffer;
    std::uint64_t unknownTail;
    unsigned char flags;
};

std::uint64_t measuredf6940(const char* source);
void resizedf6940(Bufferdf6940* buffer, std::uint64_t capacity);
void copydf6940(char* data, std::uint64_t capacity, const char* source, std::uint64_t length);

void Functiondf6940(Textdf6940* text, const char* source, std::uint64_t length);
