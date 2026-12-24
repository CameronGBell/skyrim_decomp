// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiona56c00, hasTarget_a56c00, reportMissing_a56c00, message_a56c00, getTarget_a56c00, queryTarget_a56c00: GUESS(low)
#pragma once

extern "C" {
    void* hasTarget_a56c00(void*);
    void reportMissing_a56c00(void*, const char*, void*, unsigned, int);
    extern const char message_a56c00[];
    void* getTarget_a56c00(void*);
    void* queryTarget_a56c00(void*, bool, unsigned);
}

void* Functiona56c00(void* context, void* source, unsigned index);
