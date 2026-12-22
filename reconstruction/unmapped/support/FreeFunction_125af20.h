// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function125af20, State_125af20, SetText_125af20, Configure_125af20, g_initial_125af20, g_empty_125af20, Text_125af20, value, Get_125af20, kind, status, text, unknown, storage: GUESS(low)
#pragma once

extern "C" const char g_empty_125af20[];

struct Text_125af20
{
    const char* value;

    const char* Get_125af20() const
    {
        return value ? value : g_empty_125af20;
    }
};

struct State_125af20
{
    unsigned kind;
    unsigned status;
    Text_125af20 text;
    unsigned char unknown[8];
    unsigned char storage[1];
};

extern "C" const char g_initial_125af20[];
extern "C" void SetText_125af20(Text_125af20* text, const char* value);
extern "C" void Configure_125af20(State_125af20* state, unsigned index, const char* text, void* storage);

void Function125af20(State_125af20* state, unsigned kind);
