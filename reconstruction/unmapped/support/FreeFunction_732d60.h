// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function732d60, State732d60, Context732d60, Target732d60, unknown, link, state, flags, Blocked732d60, Valid732d60, Restricted732d60: GUESS(low)
#pragma once

struct State732d60 {
    char unknown[0x210];
    void* link;
};

struct Context732d60 {
    char unknown[8];
    State732d60* state;
};

struct Target732d60 {
    char unknown[0xC8];
    unsigned flags;
};

bool Blocked732d60(Context732d60*);
bool Valid732d60(Context732d60*);
bool Restricted732d60(Target732d60*);

bool Function732d60(Context732d60* context, Target732d60* target);
