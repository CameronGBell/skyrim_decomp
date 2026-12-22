// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function6e2b60, Text6e2b60, ReleaseText6e2b60, g_empty6e2b60, data, first, second, firstValue, secondValue: GUESS(low)
#pragma once

extern "C" const char g_empty6e2b60[];

struct Text6e2b60;
extern "C" void ReleaseText6e2b60(Text6e2b60* text);

struct Text6e2b60 {
    const char* data;

    explicit Text6e2b60(const char* value);

    inline ~Text6e2b60()
    {
        ReleaseText6e2b60(this);
    }
};

struct Function6e2b60 {
    Text6e2b60 first;
    unsigned long long firstValue;
    Text6e2b60 second;
    unsigned long long secondValue;

    Function6e2b60();
};
