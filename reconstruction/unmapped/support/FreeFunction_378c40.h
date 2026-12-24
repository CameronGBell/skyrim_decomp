// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function378c40, resolve378c40, notify378c40, listener378c40, message378c40, current378c40: GUESS(low)
#pragma once

extern "C" {
    bool resolve378c40(void*, void*, void*, void*, void*, void*, void*, unsigned*);
    void notify378c40(void*, const char*, unsigned);
    extern void* listener378c40;
    extern const char message378c40[];
    extern unsigned current378c40;
}

bool Function378c40(void* context, void* source, void* object, void* target, void* options,
                     void* data, void*, void* request);
