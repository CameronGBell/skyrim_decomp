// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function369670, Record369670, kind, unknown, Resolve369670, Apply369670: GUESS(low)
#pragma once

struct Record369670 {
    char unknown[0x1A];
    unsigned char kind;
};

extern "C" void Resolve369670(void*, void*, void*, void*, void*, void*, void*, Record369670**, float*);
extern "C" void Apply369670(Record369670*, float);

bool Function369670(void* context, void* source, void* a, void* b,
                     void* c, void* d, void* unused, void* target);
