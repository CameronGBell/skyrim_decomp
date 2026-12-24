// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function14594d0, Buffer14594d0, data, end, reserved, size, local, FindDot14594d0, Append14594d0, AppendRange14594d0: GUESS(low)
#pragma once

#include <cstddef>

struct Buffer14594d0 {
    char* data;
    char* end;
    std::size_t reserved;
    std::size_t size;
    char local[1];
};

extern "C" const char* FindDot14594d0(const char*, char, unsigned);
extern "C" void Append14594d0(Buffer14594d0*, const char*);
extern "C" void AppendRange14594d0(Buffer14594d0*, const char*, std::size_t);

const char* Function14594d0(const char* text, Buffer14594d0* output);  // compared: 0x14594d0
