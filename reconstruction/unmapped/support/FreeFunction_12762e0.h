// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function12762e0, Owner_12762e0, Array_12762e0, Element_12762e0, ReleaseTail_12762e0, ReleaseBase_12762e0, FreeStorage_12762e0, prefix, tail, elements, storage, count, array: GUESS(low)
#pragma once

struct Element_12762e0
{
    char prefix[0x30];
    char tail[0x10];
};

struct Array_12762e0
{
    Element_12762e0* elements;
    char storage[8];
    unsigned count;
};

struct Owner_12762e0
{
    char prefix[0x150];
    Array_12762e0 array;
};

extern "C" void ReleaseTail_12762e0(void*);
extern "C" void ReleaseBase_12762e0(Element_12762e0*);
extern "C" void FreeStorage_12762e0(Array_12762e0*);

void Function12762e0(Owner_12762e0* owner);
