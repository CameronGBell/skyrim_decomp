// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functionf8fd60, Streamf8fd60, positionf8fd60, writef8fd60, Ownerf8fd60, streamf8fd60, Optionf8fd60, valuef8fd60, prefixf8fd60, reservedf8fd60, preparef8fd60: GUESS(low)
#pragma once

#include <cstdint>

struct Streamf8fd60 {
    std::uint64_t prefixf8fd60;
    std::uint32_t positionf8fd60;
    std::uint64_t reservedf8fd60;
    std::uint32_t (*writef8fd60)(Streamf8fd60*, const void*, unsigned, unsigned*, unsigned);
};

struct Ownerf8fd60 {
    std::uint64_t prefixf8fd60[84];
    Streamf8fd60* streamf8fd60;
};

struct Optionf8fd60 {
    unsigned prefixf8fd60;
    unsigned char valuef8fd60;
};

void preparef8fd60(Ownerf8fd60* owner, const Optionf8fd60* option);

void Functionf8fd60(Ownerf8fd60* owner, const Optionf8fd60* option);
