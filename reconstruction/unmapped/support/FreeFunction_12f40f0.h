// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function12f40f0, Value12f40f0, Resource12f40f0, unknown12f40f0, first12f40f0, second12f40f0: GUESS(low)
#pragma once

struct Resource12f40f0 {
    unsigned char unknown12f40f0[16];
    ~Resource12f40f0();
};

struct Value12f40f0 {
    unsigned char unknown12f40f0[56];
    Resource12f40f0 first12f40f0;
    Resource12f40f0 second12f40f0;

    Value12f40f0(const Value12f40f0&);
    Value12f40f0& operator=(const Value12f40f0&);
};

void Function12f40f0(Value12f40f0& left, Value12f40f0& right);
