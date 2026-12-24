// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiond77060, Argumentsd77060, unknown, context, count, destinationd77060, argumentd77060, numberd77060, assignd77060, bitsd77060, exponent, fraction, isNaNd77060: GUESS(low)
#pragma once

#include <cstring>

struct Argumentsd77060 {
    unsigned char unknown[48];
    void* context;
    int count;
};

extern "C" {
    void* destinationd77060(void* context);
    void* argumentd77060(Argumentsd77060* args, int index);
    double numberd77060(void* value, void* context);
    void assignd77060(void* destination, int value);
}

void Functiond77060(Argumentsd77060* args);
