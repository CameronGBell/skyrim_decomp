// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function13018a0, options_13018a0, format_13018a0: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>

std::uint64_t* options_13018a0();
__declspec(dllimport) int format_13018a0(std::uint64_t, char*, std::size_t, const char*, void*, char*);

extern "C" int Function13018a0(char* buffer, std::size_t size, const char* format, char* args);
