// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiondc5740, Statedc5740, Outputdc5740, Sourcedc5740, Contextdc5740, prefix, output, unknown, source, count, tag, Cleardc5740, GetContextdc5740, GetItemdc5740, Lookupdc5740, Resolvedc5740, Assigndc5740: GUESS(low)
#pragma once

struct Outputdc5740 {
    unsigned char tag;
};

struct Sourcedc5740;
struct Contextdc5740;

struct Statedc5740 {
    void* prefix;
    Outputdc5740* output;
    unsigned char unknown[0x20];
    Sourcedc5740* source;
    int count;
};

void Cleardc5740(Outputdc5740*);
Contextdc5740* GetContextdc5740(Sourcedc5740*);
void* GetItemdc5740(Statedc5740*, unsigned);
unsigned Lookupdc5740(void*, Sourcedc5740*);
void* Resolvedc5740(Contextdc5740*, unsigned);
void Assigndc5740(Outputdc5740*, void*);

void Functiondc5740(Statedc5740* state);
