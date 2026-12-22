// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function351fd0, Resolve_351fd0, Publish_351fd0, g_sink_351fd0: GUESS(low)
#pragma once

extern "C" {
    bool Resolve_351fd0(void*, void*, void*, void*, void*, void*, void*, void**);
    void Publish_351fd0(void*, void*);
    extern void* g_sink_351fd0;
}

bool Function351fd0(void* context, void* source, void* first, void* second,
                     void* third, void* fourth, void*, void* key);
