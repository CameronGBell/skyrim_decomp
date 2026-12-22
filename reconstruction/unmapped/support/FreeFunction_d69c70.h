// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiond69c70, Stated69c70, context, current, Scratchd69c70, storage, Prepared69c70, Applyd69c70, Finishd69c70: GUESS(low)
#pragma once

struct Stated69c70 {
    void* context;
    void* current;
};

struct Scratchd69c70 {
    unsigned char storage[64];
};

extern "C" void* Prepared69c70(Scratchd69c70* scratch, void* input);
extern "C" bool Applyd69c70(Stated69c70* state, unsigned mode, void* current, void* prepared);
extern "C" void Finishd69c70(void* input);

bool Functiond69c70(Stated69c70* state, void* input);
