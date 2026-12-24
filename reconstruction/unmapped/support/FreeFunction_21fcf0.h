// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function21fcf0, Element_21fcf0, storage, Group_21fcf0, references, reserved, first, second, tail, Cleanup_21fcf0: GUESS(low)
#pragma once

#include <intrin.h>

struct Element_21fcf0
{
    unsigned char storage[120];
    ~Element_21fcf0();
};

struct Group_21fcf0;
void Cleanup_21fcf0(Group_21fcf0*);

struct Group_21fcf0
{
    long references;
    unsigned char reserved[12];
    Element_21fcf0 first[42];
    Element_21fcf0 second[42];
    unsigned char tail[8];

    ~Group_21fcf0() { Cleanup_21fcf0(this); }
};

void Function21fcf0(Group_21fcf0* group);
