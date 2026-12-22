// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiona876b0, Statea876b0, unknown, kind, CheckPrimarya876b0, CheckSecondarya876b0: GUESS(low)
#pragma once

struct Statea876b0 {
    unsigned char unknown[8];
    unsigned char kind;
};

extern "C" bool CheckPrimarya876b0(Statea876b0*);
extern "C" bool CheckSecondarya876b0(Statea876b0*);

bool Functiona876b0(Statea876b0* state);
