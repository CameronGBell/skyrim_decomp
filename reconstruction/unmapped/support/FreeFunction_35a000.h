// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function35a000, Record_35a000, unknown, kind, resolve_35a000, apply_35a000: GUESS(low)
#pragma once

struct Record_35a000 {
    unsigned char unknown[26];
    unsigned char kind;
};

extern "C" bool resolve_35a000(void*, void*, void*, Record_35a000*, void*, void*, void*, void**);
extern "C" void apply_35a000(Record_35a000*, void*);

bool Function35a000(void* context, void* args, Record_35a000* record, void* source,
                    void* owner, void* state, void*, void* scope);
