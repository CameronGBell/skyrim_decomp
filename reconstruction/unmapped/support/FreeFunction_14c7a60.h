// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function14c7a60, Object14c7a60, Block14c7a60, Pair14c7a60, destroy14c7a60, references, payload, block, object, Cleanup14c7a60: GUESS(low)
#pragma once

struct Object14c7a60
{
    virtual void destroy14c7a60(unsigned flags) = 0;
    long references;
};

struct Block14c7a60
{
    long references;
    unsigned char payload[156];
};

struct Pair14c7a60
{
    Block14c7a60* block;
    Object14c7a60* object;
};

extern "C" void Cleanup14c7a60(Block14c7a60*);

void Function14c7a60(Pair14c7a60* pair);
