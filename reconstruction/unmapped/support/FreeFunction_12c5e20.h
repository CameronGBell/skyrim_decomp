// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Context_12c5e20, owner, source, Callback_12c5e20, table, result, storage, active, g_table_12c5e20, Ready_12c5e20, Submit_12c5e20, context, input, callback, Finish_12c5e20, operation, Function12c5e20: GUESS(low)
#pragma once

struct Context_12c5e20 {
    void* owner;
    void* source;
};

struct Callback_12c5e20 {
    const void* table;
    int* result;
    unsigned char storage[40];
    Callback_12c5e20* active;
};

extern const void* const g_table_12c5e20[];
bool Ready_12c5e20(void* source);
void* Submit_12c5e20(Context_12c5e20* context, void* input, Callback_12c5e20* callback);
void Finish_12c5e20(void* operation);

int Function12c5e20(Context_12c5e20* context, void* input);
