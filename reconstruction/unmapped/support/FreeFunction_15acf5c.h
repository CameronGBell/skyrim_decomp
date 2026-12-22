// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function15acf5c, Options15acf5c, Dispatch15acf5c: GUESS(low)
#pragma once

#include <cstdint>

extern "C" std::uint64_t* Options15acf5c();
extern "C" int Dispatch15acf5c(std::uint64_t, void*, std::uint64_t, void*, void*, void*);

int Function15acf5c(void* output, void* format, void* arguments);
