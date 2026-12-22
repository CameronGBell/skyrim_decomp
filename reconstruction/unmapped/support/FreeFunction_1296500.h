// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1296500, Source1296500, Result1296500, Read1296500, g_default1296500, value, first, second, prefix, gap: GUESS(low)
#pragma once

struct Source1296500
{
    char prefix[0x18];
    char value[0x40];
    const char* first;
    char gap[0x10];
    const char* second;
};

struct Result1296500
{
    const char* value;
    const char* first;
    const char* second;
};

extern "C" const char* Read1296500(const void*);
extern "C" const char g_default1296500[];

void Function1296500(const Source1296500* source, Result1296500* result);
