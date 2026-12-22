// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functione158f0, Sourcee158f0, Operationse158f0, Statee158f0, operations, slots, read, prefix, source, unknown, mode, offset, adjustment, state, value, remaining: GUESS(low)
#pragma once

struct Sourcee158f0;

struct Operationse158f0
{
    void* slots[12];
    int (*read)(Sourcee158f0*);
};

struct Sourcee158f0
{
    Operationse158f0* operations;
};

struct Statee158f0
{
    unsigned char prefix[16];
    Sourcee158f0* source;
    unsigned char unknown[8];
    unsigned mode;
    int offset;
    int adjustment;
};

int Functione158f0(const Statee158f0* state);
