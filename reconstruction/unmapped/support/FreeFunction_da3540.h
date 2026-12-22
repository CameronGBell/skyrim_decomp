// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functionda3540, Valueda3540, tag, number, ToNumberda3540, Releaseda3540: GUESS(low)
#pragma once

struct Valueda3540 {
    unsigned char tag;
    double number;
};

extern "C" double ToNumberda3540(Valueda3540* value, void* context);
extern "C" void Releaseda3540(Valueda3540* value);

void Functionda3540(Valueda3540* left, void* context, Valueda3540* right);
