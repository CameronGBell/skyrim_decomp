// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1348890, Group1348890, Entry1348890, prefix, count, entries, gap, marked, tail: GUESS(low)
#pragma once

#include <intrin.h>

struct Entry1348890 {
    unsigned char prefix[0x8478];
    char marked;
    unsigned char tail[0x21F];
};

struct Group1348890 {
    unsigned char prefix[0xB480];
    unsigned long long count;
    Entry1348890* entries;
    unsigned char gap[0xE1];
    char marked;
};

void Function1348890(Group1348890* group);
