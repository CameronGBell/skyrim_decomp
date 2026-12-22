// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1619d30, Queue_1619d30, Item_1619d30, Dispatch_1619d30, slots, consume, unknown, kind, first, last, dispatch: GUESS(low)
#pragma once

#include <cstring>

struct Item_1619d30
{
    virtual ~Item_1619d30();
    unsigned char unknown[0x48];
    unsigned kind;
};

struct Queue_1619d30;
struct Dispatch_1619d30
{
    void* slots[13];
    void (*consume)(Queue_1619d30*, Item_1619d30*);
};

struct Queue_1619d30
{
    Dispatch_1619d30* dispatch;
    unsigned char unknown[0x98];
    Item_1619d30** first;
    Item_1619d30** last;
};

void Function1619d30(Queue_1619d30* queue);
