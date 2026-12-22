// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1218c40, Record1218c40, Triple1218c40, operator=, kind, first, second, unknown, x, y, z: GUESS(low)
#pragma once

struct Triple1218c40 {
    float x, y, z;

    Triple1218c40& operator=(const Triple1218c40& other)
    {
        x = other.x;
        y = other.y;
        z = other.z;
        return *this;
    }
};

struct Record1218c40 {
    unsigned kind;
    Triple1218c40 first, second;
    unsigned char unknown[0x60];
    float x, y, z;
};

void Function1218c40(Record1218c40* record, const Triple1218c40* first,
                     const Triple1218c40* second, float x, float y, float z);
