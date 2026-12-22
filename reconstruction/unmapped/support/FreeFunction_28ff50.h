// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function28ff50, Block28ff50, Index28ff50, Cache28ff50, Tail28ff50, Detach28ff50, unknown, context, first, index, second, owner, cache, tail: GUESS(low)
#pragma once

struct Block28ff50
{
    unsigned char unknown[0x30];
    ~Block28ff50();
};

struct Index28ff50
{
    unsigned char unknown[0x30];
    ~Index28ff50();
};

struct Cache28ff50
{
    unsigned char unknown[0x30];
    ~Cache28ff50();
};

struct Tail28ff50
{
    ~Tail28ff50();
};

struct Function28ff50
{
    void* context;
    Block28ff50 first;
    Index28ff50 index;
    Block28ff50 second;
    void* owner;
    Cache28ff50 cache;
    Tail28ff50 tail;

    ~Function28ff50();
};

void Detach28ff50(Function28ff50* object);
