// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiond94ce0, State_d94ce0, Defaults_d94ce0, Source_d94ce0, Override_d94ce0, unknown, reserved, blocked, defaults, source, overrideFlags, flags: GUESS(low)
#pragma once

struct Defaults_d94ce0 {
    unsigned char unknown[0x70];
    unsigned short flags;
};

struct Override_d94ce0 {
    unsigned char unknown[0x88];
    unsigned char blocked;
};

struct Source_d94ce0 {
    unsigned char unknown[0x180];
    Override_d94ce0* overrideFlags;
};

struct State_d94ce0 {
    unsigned char unknown[0x110];
    Defaults_d94ce0* defaults;
    Source_d94ce0* source;
    unsigned char reserved[0x40];
    unsigned short flags;
};

bool Functiond94ce0(const State_d94ce0* state);
