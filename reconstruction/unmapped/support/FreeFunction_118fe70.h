// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function118fe70, State_118fe70, unknown00, context, unknown6B0, code, unknown6BC, value, unknown6C4, pending: GUESS(low)
#pragma once

struct State_118fe70
{
    unsigned char unknown00[0x6A8];
    void* context;
    unsigned char unknown6B0[8];
    unsigned code;
    unsigned unknown6BC;
    unsigned value;
    unsigned char unknown6C4[0x25];
    bool pending;
};

extern "C" void Function118fe70(State_118fe70* state, void* context, unsigned value, unsigned mode);
