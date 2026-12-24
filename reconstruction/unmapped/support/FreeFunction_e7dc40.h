// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functione7dc40, Source_e7dc40, Pages_e7dc40, storage, pages, Length_e7dc40: GUESS(low)
#pragma once

#include <cstddef>

struct Pages_e7dc40 {
    unsigned char unknown[24];
    const unsigned char* const* pages;
};

struct Source_e7dc40 {
    unsigned char unknown[24];
    const Pages_e7dc40* storage;
};

extern "C" unsigned Length_e7dc40(const Source_e7dc40*);

unsigned Functione7dc40(const Source_e7dc40* source, unsigned index);
