// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function9cb310, Owner9cb310, Block9cb310, reserved, block, active, references, first, second, ReleaseFirst9cb310, ReleaseSecond9cb310: GUESS(low)
#pragma once

#include <intrin.h>
#include <new>

struct Block9cb310
{
    long references;
    unsigned reserved;
    unsigned char first[0x20];
    unsigned char second[0x30];
};

struct Owner9cb310
{
    void* reserved;
    Block9cb310* block;
    void* active;
};

void ReleaseFirst9cb310(void*);
void ReleaseSecond9cb310(void*);

void Function9cb310(Owner9cb310* owner);
