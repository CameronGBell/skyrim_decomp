// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1306020, State1306020, Context1306020, enabled, blocked, state, unknown, GetContext1306020, Build1306020, Clear1306020: GUESS(low)
#pragma once

struct State1306020 {
    unsigned char unknown[0xb958];
    bool enabled;
    bool blocked;
};

struct Context1306020 {
    unsigned char unknown[0x1a70];
    State1306020* state;
};

extern "C" Context1306020* GetContext1306020();
extern "C" void Build1306020(void* result, void* source, void* argument);
extern "C" void Clear1306020(void* result);

void* Function1306020(void* source, void* result, void* argument);
