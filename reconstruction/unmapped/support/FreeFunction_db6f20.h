// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiondb6f20, Valuedb6f20, kind, number, Framedb6f20, unknown, result, reserved, context, Argumentdb6f20, Numericdb6f20, Combinedb6f20, Releasedb6f20: GUESS(low)
#pragma once

struct Valuedb6f20 {
    unsigned char kind;
    double number;
};

struct Framedb6f20 {
    void* unknown;
    Valuedb6f20* result;
    unsigned char reserved[32];
    void* context;
};

extern "C" {
Valuedb6f20* Argumentdb6f20(Framedb6f20*, unsigned);
double Numericdb6f20(Valuedb6f20*, void*);
double Combinedb6f20(double, double);
void Releasedb6f20(Valuedb6f20*);
}

void Functiondb6f20(Framedb6f20* frame);
