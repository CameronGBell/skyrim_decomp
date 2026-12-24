// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function88f140, Object_88f140, Reader_88f140, Record_88f140, ReadObject_88f140, ReadFields_88f140, unused, release, references, object, values, tag: GUESS(low)
#pragma once

#include <cstdint>

#include <intrin.h>

struct Object_88f140 {
    virtual void unused() = 0;
    virtual void release() = 0;
    long references;
};

struct Reader_88f140;
struct Record_88f140 {
    Object_88f140* object;
    float values[3];
    unsigned tag;
};

extern "C" Object_88f140* ReadObject_88f140(Reader_88f140*);
extern "C" void ReadFields_88f140(Reader_88f140*, void*, unsigned, unsigned);

void Function88f140(Record_88f140* record, Reader_88f140* reader);
