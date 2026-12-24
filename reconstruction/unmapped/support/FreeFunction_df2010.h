// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiondf2010, Ownerdf2010, Statedf2010, Trackerdf2010, unknowndf2010, statedf2010, trackerdf2010, contextdf2010, limitdf2010, Begindf2010, Finishdf2010, Measuredf2010, Trimdf2010: GUESS(low)
#pragma once

#include <cstdint>

struct Trackerdf2010 {
    unsigned char unknowndf2010[0x678];
    std::uint64_t limitdf2010;
};

struct Statedf2010 {
    unsigned char unknowndf2010[0x20];
    Trackerdf2010* trackerdf2010;
    void* contextdf2010;
};

struct Ownerdf2010 {
    unsigned char unknowndf2010[0x20];
    Statedf2010* statedf2010;
};

extern "C" {
    void Begindf2010(void*);
    void Finishdf2010(void*);
    std::uint64_t Measuredf2010(Trackerdf2010*);
    void Trimdf2010(Trackerdf2010*);
}

void Functiondf2010(Ownerdf2010* owner, void*, unsigned status);
