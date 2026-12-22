// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functionf229a0, Entryf229a0, Nodef229a0, acceptf229a0, comparef229a0, unknown, key, entry: GUESS(low)
#pragma once

struct Entryf229a0
{
    char unknown[48];
    unsigned key;
};

struct Nodef229a0
{
    char unknown[64];
    Entryf229a0* entry;
};

bool acceptf229a0(void*, Nodef229a0*, Nodef229a0*);
int comparef229a0(Entryf229a0*, unsigned, unsigned);

int Functionf229a0(void* context, Nodef229a0* left, Nodef229a0* right, bool* accepted);
