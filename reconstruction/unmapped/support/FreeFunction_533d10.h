// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function533d10, Text533d10, data, length, capacity, kind, code, text, Assign533d10: GUESS(low)
#pragma once

struct Text533d10
{
    char* data;
    unsigned short length;
    unsigned short capacity;

    Text533d10() : data(nullptr), length(0), capacity(0) {}
    ~Text533d10();
};

bool Assign533d10(Text533d10* text, const char* value, unsigned length);

struct Function533d10
{
    unsigned kind;
    int code;
    Text533d10 text;

    Function533d10(unsigned type, const char* value, const signed char* parts);
};
