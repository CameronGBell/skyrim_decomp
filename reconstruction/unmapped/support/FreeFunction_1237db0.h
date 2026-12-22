// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1237db0, Record1237db0, handle, index, x, y, z, CopyHandle1237db0: GUESS(low)
#pragma once

struct Record1237db0
{
    void* handle;
    unsigned short index;
    alignas(8) unsigned x;
    unsigned y;
    unsigned z;
};

extern "C" void* CopyHandle1237db0(void* handle);

Record1237db0* Function1237db0(Record1237db0* dest, const Record1237db0* source);
