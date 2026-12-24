// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function6c29a0, Node6c29a0, Queue6c29a0, unknown, next, first, tail, last, recycled, end, current, release6c29a0: GUESS(low)
#pragma once

struct Node6c29a0 {
    unsigned char unknown[0x80];
    Node6c29a0* next;
};

struct Queue6c29a0 {
    Node6c29a0* first;
    Node6c29a0** tail;
    Node6c29a0* last;
    Node6c29a0* recycled;
    void* end;
    Node6c29a0* current;
};

extern "C" void release6c29a0(Queue6c29a0*, Node6c29a0*);

void Function6c29a0(Queue6c29a0* queue, bool dispose);
