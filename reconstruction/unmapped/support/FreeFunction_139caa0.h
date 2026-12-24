// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function139caa0, Part139caa0, Record139caa0, Buffer139caa0, data, kind, flags, first, second, begin, end, limit, Copy139caa0, Grow139caa0: GUESS(low)
#pragma once

struct Part139caa0 {
    unsigned long long data[6];
};

struct Record139caa0 {
    unsigned short kind;
    unsigned short flags;
    Part139caa0 first;
    Part139caa0 second;
};

struct Buffer139caa0 {
    Record139caa0* begin;
    Record139caa0* end;
    Record139caa0* limit;
};

void Copy139caa0(Part139caa0*, const Part139caa0*);
void Grow139caa0(Buffer139caa0*, Record139caa0*, const Record139caa0*);

void Function139caa0(Buffer139caa0* buffer, const Record139caa0* source);
