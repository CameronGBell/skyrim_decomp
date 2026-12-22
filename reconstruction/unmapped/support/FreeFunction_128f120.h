// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Convert128f120, Function128f120: GUESS(low)
#pragma once

#include <cstddef>

extern "C" __declspec(dllimport) int Convert128f120(std::size_t*, void*, std::size_t, const char**, std::size_t, void*);

std::size_t Function128f120(void* output, std::size_t capacity, const char* source, std::size_t limit);
