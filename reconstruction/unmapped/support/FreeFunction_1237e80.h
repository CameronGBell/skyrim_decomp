// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1237e80, Record1237e80, Resolve1237e80, handle, index, value, components, unknown0A, unknown14: GUESS(low)
#pragma once

struct Record1237e80
{
    void* handle;
    unsigned short index;
    unsigned char unknown0A[6];
    unsigned value;
    unsigned char unknown14[4];
    unsigned components[3];
};

void* Resolve1237e80(void* handle);

Record1237e80* Function1237e80(Record1237e80* dest, const Record1237e80* source);
