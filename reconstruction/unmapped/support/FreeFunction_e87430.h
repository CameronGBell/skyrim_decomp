// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functione87430, Scalee87430, Statee87430, tag, factor, busy, count, reserved, scale, selectScalee87430: GUESS(low)
#pragma once

struct Scalee87430
{
    unsigned tag;
    unsigned factor;
};

struct Statee87430
{
    unsigned busy;
    unsigned count;
    unsigned long long reserved;
    Scalee87430* scale;
};

extern "C" Scalee87430* selectScalee87430(Statee87430* state, unsigned choice);

bool Functione87430(Statee87430* state, unsigned choice);
