// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function14631d0, Object_14631d0, primary, secondary, payload, DestroyPayload_14631d0, g_primary_14631d0, g_secondary_14631d0, g_count_14631d0, FreeObject_14631d0: GUESS(low)
#pragma once

#include <intrin.h>

struct Object_14631d0 {
    const void* primary;
    const void* secondary;
    unsigned char payload[16];
};

extern "C" {
    void DestroyPayload_14631d0(void* payload);
    extern const void* const g_primary_14631d0[];
    extern const void* const g_secondary_14631d0[];
// Shared instance count updated atomically during destruction.
    extern long long g_count_14631d0;
    void FreeObject_14631d0(void* object, unsigned long long size);
}

Object_14631d0* Function14631d0(Object_14631d0* object, unsigned flags);
