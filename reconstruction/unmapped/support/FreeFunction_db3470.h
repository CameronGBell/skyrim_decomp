// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiondb3470, Ownerdb3470, Shareddb3470, Heapdb3470, Methodsdb3470, methods, slots, release, unknown00, references, shared, unknown70, buffer, g_heapdb3470, Destroydb3470, Finishdb3470: GUESS(low)
#pragma once

struct Heapdb3470;

struct Methodsdb3470
{
    void* slots[12];
    void (*release)(Heapdb3470*, void*);
};

struct Heapdb3470
{
    Methodsdb3470* methods;
};

struct Shareddb3470
{
    unsigned char unknown00[16];
    unsigned references;
};

struct Ownerdb3470
{
    unsigned char unknown00[0x68];
    Shareddb3470* shared;
    unsigned char unknown70[0x38];
    void** buffer;
};

extern "C" {
    extern Heapdb3470* g_heapdb3470;
    void Destroydb3470(Shareddb3470*);
    void Finishdb3470(Ownerdb3470*);
}

void Functiondb3470(Ownerdb3470* owner);  // compared: 0xdb3470
