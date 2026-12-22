// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function117a8a0, Context117a8a0, unknown00, sink, Source117a8a0, SourceOps117a8a0, ops, unused, fetch, Attach117a8a0, Publish117a8a0, g_key117a8a0: GUESS(low)
#pragma once

#include <cstdint>

struct Context117a8a0 {
    std::uint8_t unknown00[0x20];
    void* sink;
};

struct Source117a8a0;
struct SourceOps117a8a0 {
    void (*unused)();
    int (*fetch)(Source117a8a0*, void**);
};

struct Source117a8a0 {
    const SourceOps117a8a0* ops;
};

extern "C" {
extern const char g_key117a8a0[];
void Attach117a8a0(void* item, Context117a8a0* context);
void Publish117a8a0(void* sink, const char* key, void* item, int status);
}

void Function117a8a0(Context117a8a0* context, Source117a8a0* source);
