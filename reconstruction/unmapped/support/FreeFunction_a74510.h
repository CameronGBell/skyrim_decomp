// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiona74510, Rangea74510, Entrya74510, first, last, prefix, second, third, fourth, releaseFirsta74510, releaseSeconda74510, releaseThirda74510, releaseFourtha74510: GUESS(low)
#pragma once

struct Entrya74510 {
    unsigned char prefix[0x28];
    unsigned char second[0x18];
    unsigned char third[0x10];
    unsigned char fourth[0x30];
};

struct Rangea74510 {
    Entrya74510* first;
    Entrya74510* last;
};

extern "C" void releaseFirsta74510(void*);
extern "C" void releaseSeconda74510(void*);
extern "C" void releaseThirda74510(void*);
extern "C" void releaseFourtha74510(void*);

void Functiona74510(const Rangea74510* range);
