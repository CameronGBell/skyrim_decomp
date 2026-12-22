// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function156e950, Header_156e950, prefix, references, tail, Clone_156e950, Release_156e950: GUESS(low)
#pragma once

#include <intrin.h>

struct Header_156e950 {
    unsigned long long prefix;
// Shared reference count updated atomically.
    long long references;
    unsigned long long tail;
};

extern "C" Header_156e950* Clone_156e950(Header_156e950* data);
extern "C" void Release_156e950(Header_156e950* header);

void Function156e950(Header_156e950** slot, bool force);
