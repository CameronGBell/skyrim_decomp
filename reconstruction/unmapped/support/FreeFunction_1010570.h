// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1010570, Context_1010570, Mapping_1010570, ContextOps_1010570, g_context_1010570, g_resource_1010570, Upload_1010570, ops, unused, map, unmap, data, rowPitch, slicePitch: GUESS(low)
#pragma once

struct Mapping_1010570 {
    void* data;
    unsigned rowPitch;
    unsigned slicePitch;
};

struct Context_1010570;
struct ContextOps_1010570 {
    void* unused[14];
    int (*map)(Context_1010570*, void*, unsigned, unsigned, unsigned, Mapping_1010570*);
    void (*unmap)(Context_1010570*, void*, unsigned);
};

struct Context_1010570 {
    const ContextOps_1010570* ops;
};

extern Context_1010570* g_context_1010570;
extern void* g_resource_1010570;
void Upload_1010570(void*, unsigned, const void*, unsigned);

void Function1010570(void*, const void* source, unsigned count);
