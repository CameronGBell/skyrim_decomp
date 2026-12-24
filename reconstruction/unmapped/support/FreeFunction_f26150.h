// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functionf26150, Block_f26150, Vectors_f26150, vectors, State_f26150, operator=, Owner_f26150, values, first, second, a, b, c, d, e, prefix, dirty, reserved, state, revision, Differs_f26150: GUESS(low)
#pragma once

struct Block_f26150 {
    float values[4];
};

struct Vectors_f26150 {
    Block_f26150 first;
    Block_f26150 second;
};

struct State_f26150 {
    Vectors_f26150 vectors;
    unsigned a, b, c, d, e;

    State_f26150& operator=(const State_f26150& other)
    {
        vectors = other.vectors;
        a = other.a;
        b = other.b;
        c = other.c;
        d = other.d;
        e = other.e;
        return *this;
    }
};

struct Owner_f26150 {
    char prefix[24];
    bool dirty;
    char reserved[15];
    State_f26150 state;
    unsigned revision;
};

extern "C" bool Differs_f26150(const State_f26150*, const State_f26150*);

void Functionf26150(Owner_f26150* owner, const State_f26150* next);
