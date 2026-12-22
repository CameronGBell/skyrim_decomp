// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function121d090, Vector121d090, x, y, z, Provider121d090, table, Read121d090, Prefix121d090, provider, unknown, State121d090, payload, offset, pending, g_base121d090, Update121d090: GUESS(low)
#pragma once

struct Vector121d090
{
    float x, y, z;
};

struct Provider121d090;
using Read121d090 = void (*)(Provider121d090*, Vector121d090*);

struct Provider121d090
{
    Read121d090* table;
};

struct Prefix121d090
{
    Provider121d090* provider;
    char unknown[16];
};

struct State121d090
{
    char unknown[24];
    char payload[116];
    float offset;
    unsigned pending;
};

extern "C" const float g_base121d090;
extern "C" void Update121d090(void* payload, Vector121d090* value, float amount);

void Function121d090(State121d090* state);
