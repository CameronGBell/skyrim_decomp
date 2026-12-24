// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function11a6f40, Context_11a6f40, flags, requestMemory, unknown, reserved, fallback_11a6f40, report_11a6f40, g_error_11a6f40: GUESS(low)
#pragma once

#include <cstddef>

struct Context_11a6f40 {
    unsigned char unknown[0x150];
    unsigned flags;
    unsigned char reserved[0x428 - 0x154];
    void* (*requestMemory)(Context_11a6f40*, std::size_t);
};

extern "C" void* fallback_11a6f40(unsigned size);
extern "C" void report_11a6f40(Context_11a6f40* context, const char* message);
extern "C" const char g_error_11a6f40[];

void* Function11a6f40(Context_11a6f40* context, unsigned size);
