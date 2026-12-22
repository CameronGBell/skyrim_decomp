// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function11f5330, Entry11f5330, Object11f5330, tag, object, unknown08, references: GUESS(low)
#pragma once

#include <intrin.h>

struct Object11f5330 {
    virtual ~Object11f5330();
    char unknown08[0x20];
    long references;
};

struct Entry11f5330 {
    unsigned tag;
    Object11f5330* object;
};

Entry11f5330* Function11f5330(Entry11f5330* destination, const Entry11f5330* source);
