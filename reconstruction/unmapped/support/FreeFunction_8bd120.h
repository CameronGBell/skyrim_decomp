// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function8bd120, Record8bd120, Object8bd120, Reader8bd120, prefix, object, values, references, Reserved8bd120, Release8bd120, ReadObject8bd120, ReadValues8bd120: GUESS(low)
#pragma once

#include <intrin.h>

struct Object8bd120 {
    virtual void Reserved8bd120() = 0;
    virtual void Release8bd120() = 0;
    long references;
};

struct Record8bd120 {
    unsigned char prefix[0x20];
    Object8bd120* object;
    unsigned values[3];
};

struct Reader8bd120;
Object8bd120* ReadObject8bd120(Reader8bd120*);
void ReadValues8bd120(Reader8bd120*, unsigned*, unsigned, unsigned);

void Function8bd120(Record8bd120* record, Reader8bd120* reader);
