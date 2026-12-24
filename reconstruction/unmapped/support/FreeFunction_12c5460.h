// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function12c5460, Context_12c5460, prefix, source, Callback_12c5460, table, result, storage, self, g_Table_12c5460, Ready_12c5460, Submit_12c5460, Finish_12c5460, context, request, callback: GUESS(low)
#pragma once

struct Context_12c5460 {
    void* prefix;
    void* source;
};

struct Callback_12c5460 {
    const void* table;
    unsigned* result;
    unsigned char storage[40];
    Callback_12c5460* self;
};

extern "C" {
    extern const void* g_Table_12c5460[];
    bool Ready_12c5460(void*);
    void* Submit_12c5460(Context_12c5460*, void*, Callback_12c5460*);
    void Finish_12c5460(void*);
}

unsigned Function12c5460(Context_12c5460* context, void* request);  // compared: 0x12c5460
