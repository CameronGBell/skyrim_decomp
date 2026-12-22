// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function789380, Entry789380, Owner789380, State789380, unknown, state, owner, value, enabled, g_entries789380, Reset789380, Apply789380: GUESS(low)
#pragma once

struct State789380;
struct Owner789380
{
    unsigned char unknown[0xF8];
    State789380* state;
};

struct Entry789380
{
    Owner789380* owner;
    float value;
    bool enabled;
};

extern Entry789380* g_entries789380;
void Reset789380(State789380* state, int index);
void Apply789380(Owner789380* owner, float value);

void Function789380(unsigned index);
