// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function735270, Reference735270, reserved735270, destroy, count, Object735270, prefix, reference: GUESS(low)
#pragma once

#include <intrin.h>

struct Reference735270 {
    virtual void reserved735270();
    virtual void destroy();
    long count;
};

struct Object735270 {
    unsigned char prefix[0x20];
    Reference735270 reference;
};

Object735270** Function735270(Object735270** destination, Object735270* const* source);
