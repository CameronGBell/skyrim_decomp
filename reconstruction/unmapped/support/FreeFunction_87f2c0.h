// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function87f2c0, Store_87f2c0, Handle_87f2c0, Lookup_87f2c0, Finish_87f2c0, unknown, current, base, offset, extra: GUESS(low)
#pragma once

#include <cstdint>

struct Handle_87f2c0 {
    std::uint8_t** base;
    std::uint32_t offset;
    std::uint32_t extra;
};

struct Store_87f2c0 {
    std::uint8_t unknown[0x128];
    Handle_87f2c0 current;
};

extern "C" Handle_87f2c0* Lookup_87f2c0(Store_87f2c0*, Handle_87f2c0*, unsigned);
extern "C" void* Finish_87f2c0(Store_87f2c0*, unsigned);

void* Function87f2c0(void*, Store_87f2c0* store);
