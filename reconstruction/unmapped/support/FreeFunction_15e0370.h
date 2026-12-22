// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function15e0370, Context15e0370, Range15e0370, Accept15e0370, Update15e0370, Notify15e0370, prefix, receiver, first, last, context, kind, items, status: GUESS(low)
#pragma once

struct Context15e0370
{
    unsigned char prefix[0x68];
    void* receiver;
};

struct Range15e0370
{
    void** first;
    void** last;
};

extern "C" bool Accept15e0370(void*, void*);
extern "C" void Update15e0370(Context15e0370*);
extern "C" void Notify15e0370(unsigned);

void Function15e0370(Context15e0370* context, unsigned kind, const Range15e0370* items, unsigned status);
