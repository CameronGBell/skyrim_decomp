// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function383e40, Record383e40, Shared383e40, references, prefix, shared, name, tail, ClearTail383e40, ClearName383e40, ClearBase383e40: GUESS(low)
#pragma once

#include <intrin.h>

struct Shared383e40
{
    virtual ~Shared383e40();
    long references;
};

struct Record383e40
{
    void* prefix;
    Shared383e40* shared;
    void* name;
    void* tail;
};

void ClearTail383e40(void**);
void ClearName383e40(void**);
void ClearBase383e40(Record383e40*);

void Function383e40(Record383e40* record);
