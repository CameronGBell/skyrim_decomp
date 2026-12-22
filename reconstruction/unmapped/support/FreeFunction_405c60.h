// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function405c60, Context405c60, prefix, properties, Value405c60, bits, HasProperty405c60, ReadProperty405c60: GUESS(low)
#pragma once

#include <cstring>

struct Context405c60
{
    unsigned char prefix[0x10];
    void* properties;
};

struct Value405c60
{
    unsigned long long bits;
};

extern "C" bool HasProperty405c60(void*, unsigned);
extern "C" void ReadProperty405c60(Value405c60*, void*, unsigned);

float Function405c60(const Context405c60* context);
