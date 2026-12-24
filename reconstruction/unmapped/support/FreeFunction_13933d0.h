// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function13933d0, Range13933d0, Request13933d0, Init13933d0, Clear13933d0, Send13933d0, first, second, input, output, storage: GUESS(low)
#pragma once

#include <new>

struct Range13933d0;
void Init13933d0(Range13933d0*, const unsigned short*, const unsigned short*);
extern "C" void Clear13933d0(Range13933d0*);

struct Range13933d0 {
    unsigned long long storage[6];

    Range13933d0(const unsigned short* begin, const unsigned short* end)
    {
        Init13933d0(this, begin, end);
    }

    ~Range13933d0()
    {
        Clear13933d0(this);
    }
};

struct Request13933d0 {
    unsigned short first;
    unsigned short second;
    Range13933d0 input;
    Range13933d0 output;

    Request13933d0(unsigned short a, unsigned short b, const unsigned short* value)
        : first(a), second(b), input(value, value + 1), output(nullptr, nullptr)
    {}
};

void Send13933d0(void*, Request13933d0*);

void Function13933d0(void* context, unsigned short first, unsigned short second, unsigned short value);
