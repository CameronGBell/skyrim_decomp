// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functioncfeb40, Recordcfeb40, taggedSize, unknown, payload, Measurecfeb40: GUESS(low)
#pragma once

#include <cstdint>

struct Recordcfeb40 {
    std::uint64_t taggedSize;
    std::uint32_t unknown;
    char payload[1];
};

extern "C" std::uint64_t Measurecfeb40(const char*, std::uint64_t);

std::uint64_t Functioncfeb40(const std::uintptr_t* handle);
