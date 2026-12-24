// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function3a5d10, Record3a5d10, Stream3a5d10, Check3a5d10, Encode3a5d10, reserved, value, write: GUESS(low)
#pragma once

struct Record3a5d10 {
    unsigned char reserved[16];
    unsigned value;
};

struct Stream3a5d10 {
    void (*reserved[5])();
    int (*write)(void*, unsigned, const unsigned char*);
};

extern "C" bool Check3a5d10(const Record3a5d10*, Stream3a5d10**);
extern "C" void Encode3a5d10(unsigned char*, unsigned);

bool Function3a5d10(const Record3a5d10* record, Stream3a5d10** stream);
