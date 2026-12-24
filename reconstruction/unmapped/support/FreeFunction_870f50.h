// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function870f50, Source870f50, Methods870f50, methods, reserved, key, Eligible870f50, CurrentKey870f50: GUESS(low)
#pragma once

struct Source870f50;

struct Methods870f50
{
    void (*reserved[9])();
    const void* const* (*key)(Source870f50*);
};

struct Source870f50
{
    const Methods870f50* methods;
};

extern "C" bool Eligible870f50(Source870f50*);
extern "C" const void* const* CurrentKey870f50();

bool Function870f50(Source870f50* source);
