// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function11a6e70, Frame_11a6e70, scratch, context, unknown, Callback_11a6e70, missingCallback_11a6e70: GUESS(low)
#pragma once

struct Frame_11a6e70 {
    char scratch[0x420];
    void* context;
    unsigned char unknown[0x68];
};

using Callback_11a6e70 = void (*)(Frame_11a6e70*, void*);
void missingCallback_11a6e70();

void Function11a6e70(void* input, Callback_11a6e70 callback, void* context);
