// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function14a22b0, Value14a22b0, data, Record14a22b0, kind, value, Set14a22b0: GUESS(low)
#pragma once

struct Value14a22b0 {
    unsigned data[2];
    Value14a22b0() : data{} { data[0] = 0; }
    ~Value14a22b0();
};

void Set14a22b0(Value14a22b0* value, const void* source, unsigned flags);

struct Record14a22b0 {
    unsigned kind;
    Value14a22b0 value;
};

Record14a22b0 Function14a22b0(const void* source);  // compared: 0x14a22b0
