// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1020dc0, Context1020dc0, unknown, state, Configure1020dc0: GUESS(low)
#pragma once

struct Context1020dc0 {
    unsigned char unknown[0x40];
    unsigned state;
};

extern "C" int Configure1020dc0(Context1020dc0* context, unsigned count, void* input, unsigned mode, void* output, void* options);

int Function1020dc0(Context1020dc0* context, unsigned count, void* input, void* output, void* options);
