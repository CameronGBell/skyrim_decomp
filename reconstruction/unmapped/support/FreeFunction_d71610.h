// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiond71610, Cached71610, Providerd71610, Optionsd71610, Resultd71610, reserved, ready, input, provider, result, flags, context, words, compute: GUESS(low)
#pragma once

struct Optionsd71610 {
    unsigned flags;
    void* context;
};

struct Resultd71610 {
    unsigned long long words[2];
};

struct Providerd71610 {
    void (*reserved[2])();
    void (*compute)(void*, Resultd71610*, void*, Optionsd71610*);
};

struct Cached71610 {
    unsigned char reserved[16];
    bool ready;
    alignas(8) unsigned char input[24];
    Providerd71610** provider;
    Resultd71610 result;
};

void Functiond71610(Cached71610* cache);
