// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function3689c0, Entry_3689c0, prefix, kind, Resolve_3689c0, Apply_3689c0: GUESS(low)
#pragma once

struct Entry_3689c0 {
    unsigned char prefix[26];
    unsigned char kind;
};

bool Resolve_3689c0(void*, void*, void*, Entry_3689c0*, void*, void*, void*, void**);
void Apply_3689c0(Entry_3689c0*, void*);

bool Function3689c0(void* context, void* args, Entry_3689c0* entry, void* owner,
    void* source, void* state, void*, void* options);
