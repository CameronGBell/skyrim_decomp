// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functione857b0, State_e857b0, unknown00, unknown28, unknown50, unknown68, first, second, third, limit, range, count, bounds, tail: GUESS(low)
#pragma once

#pragma pack(push, 4)
struct State_e857b0
{
    unsigned char unknown00[0x20];
    unsigned long long first;
    unsigned char unknown28[0x20];
    unsigned long long second;
    unsigned char unknown50[0x10];
    unsigned long long third;
    unsigned char unknown68[8];
    int limit;
    long long range;
    int count;
    int bounds[4];
    unsigned long long tail[2];
};
#pragma pack(pop)

void Functione857b0(State_e857b0* state);
