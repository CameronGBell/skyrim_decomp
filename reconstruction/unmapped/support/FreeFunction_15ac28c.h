// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function15ac28c, getContext15ac28c, getFlags15ac28c, dispatch15ac28c: GUESS(low)
#pragma once

#include <cstdint>

extern "C" void* getContext15ac28c(unsigned);
extern "C" std::uintptr_t* getFlags15ac28c();
extern "C" std::uintptr_t dispatch15ac28c(std::uintptr_t, void*, void*, unsigned, void*);

std::uintptr_t Function15ac28c(void* first, void* second);
