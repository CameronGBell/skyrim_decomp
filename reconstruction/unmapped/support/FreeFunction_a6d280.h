// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiona6d280, Keya6d280, ~Keya6d280, Lookupa6d280, Querya6d280, Entrya6d280, Builda6d280, emptya6d280, unknown, text, value: GUESS(low)
#pragma once

struct Keya6d280 {
    void* value[2];

    ~Keya6d280();
};

struct Querya6d280 {
    unsigned long long unknown[5];
};

struct Entrya6d280 {
    unsigned char unknown[64];
    const char* text;
};

Querya6d280* Builda6d280(Querya6d280* query, const Keya6d280* key);
Entrya6d280* Lookupa6d280(void* table, Querya6d280* query);
extern "C" const char emptya6d280[];

const char* Functiona6d280(void* table, Keya6d280 key);
