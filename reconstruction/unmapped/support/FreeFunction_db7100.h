// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Valuedb7100, kind, number, Framedb7100, unknown, result, reserved, environment, argumentdb7100, convertdb7100, biasdb7100, transformdb7100, releasedb7100, Functiondb7100, frame: GUESS(low)
#pragma once

struct Valuedb7100 {
    unsigned char kind;
    double number;
};
struct Framedb7100 {
    void* unknown;
    Valuedb7100* result;
    void* reserved[4];
    void* environment;
};
extern "C" void* argumentdb7100(Framedb7100*, unsigned);
extern "C" double convertdb7100(void*, void*);
extern "C" const double biasdb7100;
extern "C" double transformdb7100(double);
extern "C" void releasedb7100(Valuedb7100*);

void Functiondb7100(Framedb7100* frame);
