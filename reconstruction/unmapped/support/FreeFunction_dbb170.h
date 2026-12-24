// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiondbb170, Contextdbb170, Valuedbb170, Prefixdbb170, Inputdbb170, Objectdbb170, reserved, kind, number, result, input, count, Checkdbb170, Errordbb170, Cleardbb170, g_errordbb170: GUESS(low)
#pragma once

struct Prefixdbb170 {
    unsigned char reserved[32];
};

struct Inputdbb170 {
    unsigned char reserved[84];
};

struct Objectdbb170 : Prefixdbb170, Inputdbb170 {
    int count;
};

struct Valuedbb170 {
    unsigned char kind;
    double number;
};

struct Contextdbb170 {
    void* reserved;
    Valuedbb170* result;
    Inputdbb170* input;
};

extern "C" {
    bool Checkdbb170(Contextdbb170*, unsigned);
    extern const char g_errordbb170[];
    void Errordbb170(Contextdbb170*, const char*, unsigned, unsigned);
    void Cleardbb170(Valuedbb170*);
}

void Functiondbb170(Contextdbb170* context);  // compared: 0xdbb170
