// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functionec01e0, Resourceec01e0, kind, handle, Releaseec01e0, Resetec01e0: GUESS(low)
#pragma once

struct Resourceec01e0 {
    unsigned kind;
    long long handle;
};

extern "C" void (*Releaseec01e0)(long long);
extern "C" void Resetec01e0(Resourceec01e0*);

Resourceec01e0* Functionec01e0(Resourceec01e0* destination, Resourceec01e0* source);
