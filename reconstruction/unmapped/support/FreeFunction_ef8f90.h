// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functionef8f90, Pointef8f90, Blendef8f90, components: GUESS(low)
#pragma once

struct Pointef8f90 {
    float components[4];
};

extern "C" void Blendef8f90(Pointef8f90*, float, const Pointef8f90*, const Pointef8f90*);

void Functionef8f90(Pointef8f90* result, float t, const Pointef8f90* a, const Pointef8f90* b,
                     const Pointef8f90* c, const Pointef8f90* d);
