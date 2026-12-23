// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// 0x5798e0 Owner5798e0::Function5798e0
// Adapted bodies: none.
// CI hash: 0x5798e0 ?Function5798e0@Owner5798e0@@SAHHHH@Z
#include "Owner5798e0_5798e0.h"

#include <cmath>

// guess: compares three absolute differences built from the arguments and returns the first
// argument when its difference is the smallest, otherwise the second or third one.
int Owner5798e0::Function5798e0(int a, int b, int c)
{
    int d1 = a - c;
    int d2 = d1 + b;
    int x = std::abs(d2 - a);
    int y = std::abs(d1);
    int z = std::abs(d2 - c);
    if (x <= y && x <= z) {
        return a;
    }
    return y <= z ? b : c;
}