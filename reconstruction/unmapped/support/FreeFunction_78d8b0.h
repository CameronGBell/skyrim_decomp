// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function78d8b0, Handler78d8b0, Operations78d8b0, beforeNotify, notify, beforeQuery, query, operations, Enable78d8b0: GUESS(low)
#pragma once

struct Handler78d8b0;

struct Operations78d8b0
{
    void* beforeNotify[8];
    void (*notify)(Handler78d8b0*);
    void* beforeQuery[5];
    int (*query)(Handler78d8b0*, void*, bool);
};

struct Handler78d8b0
{
    Operations78d8b0* operations;
};

extern "C" void Enable78d8b0(Handler78d8b0*, bool);

bool Function78d8b0(Handler78d8b0* handler, void* context, bool notify);
