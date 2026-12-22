// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function7c7060, Source_7c7060, Reader_7c7060, reader, unknown, reserved, read, denominator_7c7060: GUESS(low)
#pragma once

struct Reader_7c7060 {
    virtual void reserved();
    virtual float read(unsigned index);
};

struct Source_7c7060 {
    unsigned char unknown[0xb8];
    Reader_7c7060 reader;
};

extern "C" float denominator_7c7060(Source_7c7060* source);

void Function7c7060(void*, void*, void*, Source_7c7060* source, float* result);
