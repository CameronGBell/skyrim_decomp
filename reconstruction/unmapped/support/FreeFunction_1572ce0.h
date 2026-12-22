// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1572ce0, Parameter1572ce0, table, value, kind, g_table1572ce0, Release1572ce0, Dispatch1572ce0: GUESS(low)
#pragma once

struct Parameter1572ce0;
extern "C" const void* const g_table1572ce0[];
extern "C" void Release1572ce0(Parameter1572ce0*);
void Dispatch1572ce0(void*, Parameter1572ce0*, void*, void*, void*);

struct Parameter1572ce0
{
    const void* const* table;
    float value;
    unsigned kind;

    inline ~Parameter1572ce0() { Release1572ce0(this); }
};

void Function1572ce0(void* context, float value, void* first, void* second, void* third);
