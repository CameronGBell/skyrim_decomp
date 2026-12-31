// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// NameCode, name, code, NameTable, count, entries, g_object3358040: GUESS(high); from the sorted lookup at 0x13161b0
// Object17b8ca0: GUESS(high); unit-local tag for NameTable
#pragma once

struct NameCode
{
    const char* name;
    unsigned int code;
};

class Object17b8ca0
{
public:
    Object17b8ca0();
    ~Object17b8ca0() { count = 0; }

    unsigned long long count;
    NameCode entries[238];
};
using NameTable = Object17b8ca0;

extern NameTable g_object3358040;
