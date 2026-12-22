// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiona8f000, Contexta8f000, Resulta8f000, Stepa8f000, unknown, retry, status: GUESS(low)
#pragma once

struct Contexta8f000
{
    unsigned char unknown[0xBC];
    bool retry;
};

struct Resulta8f000
{
    unsigned status;
};

void Stepa8f000(Contexta8f000* context, Resulta8f000* result);

void Functiona8f000(Contexta8f000* context, Resulta8f000* result);
