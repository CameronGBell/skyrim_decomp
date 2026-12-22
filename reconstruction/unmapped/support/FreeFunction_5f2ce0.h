// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function5f2ce0, Text5f2ce0, SetText5f2ce0, data, lengths, id, label, value, unknown, detail, flags: GUESS(low)
#pragma once

struct Text5f2ce0;
extern "C" bool SetText5f2ce0(Text5f2ce0* text, const char* source, unsigned length);

struct Text5f2ce0
{
    char* data;
    unsigned lengths;

    Text5f2ce0() : data(nullptr), lengths(0) {}
    explicit Text5f2ce0(const char* source) : data(nullptr), lengths(0)
    {
        SetText5f2ce0(this, source, 0);
    }
};

struct Function5f2ce0
{
    unsigned id;
    Text5f2ce0 label;
    unsigned value;
    void* unknown;
    Text5f2ce0 detail;
    unsigned flags;

    Function5f2ce0(unsigned id, const char* label, unsigned value, unsigned flags);
};
