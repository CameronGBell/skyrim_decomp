// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiond276a0, Ownerd276a0, Entryd276a0, Indexd276a0, prefix, index, references, Lookupd276a0, Destroyd276a0, Released276a0: GUESS(low)
#pragma once

struct Indexd276a0;

struct Ownerd276a0
{
    unsigned char prefix[0x510];
    Indexd276a0* index;
};

struct Entryd276a0
{
    unsigned char prefix[16];
    unsigned references;
};

extern "C" void* Lookupd276a0(Indexd276a0**, Entryd276a0**);
extern "C" void Destroyd276a0(Entryd276a0*);

inline void Released276a0(Entryd276a0* entry)
{
    if (--entry->references == 0)
        Destroyd276a0(entry);
}

void* Functiond276a0(Ownerd276a0* owner, Entryd276a0** key);
