// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Record_3696f0, unknown, kind, Decode_3696f0, Apply_3696f0, Function3696f0, context, input, first, second, third, fourth, state: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Record_3696f0
{
    unsigned char unknown[0x1a];
    unsigned char kind;
};

extern "C" void Decode_3696f0(void*, void*, void*, void*, void*, void*, void*, Record_3696f0**, float*);
extern "C" void Apply_3696f0(Record_3696f0*, float);

bool Function3696f0(void* context, void* input, void* first, void* second,
    void* third, void* fourth, void*, void* state);
