// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function4a5bd0, Value_4a5bd0, kind, pointer, first, second, number: GUESS(low)
#pragma once

struct Value_4a5bd0 {
    unsigned char kind;
    union {
        void* pointer;
        int first;
        unsigned second;
        unsigned number;
    };
};

void Function4a5bd0(Value_4a5bd0* value, unsigned kind);
