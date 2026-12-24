// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Node4072e0, next, previous, value, Queue4072e0, Unknown0, Unknown1, Release, node, first, last, count, Owner4072e0, unknown, queue, Function4072e0, owner: GUESS(low)
#pragma once

struct Node4072e0 {
    Node4072e0* next;
    Node4072e0* previous;
    void* value;
};

struct Queue4072e0 {
    virtual void Unknown0();
    virtual void Unknown1();
    virtual void Release(Node4072e0* node);
    Node4072e0* first;
    Node4072e0* last;
    unsigned count;
};

struct Owner4072e0 {
    char unknown[16];
    Queue4072e0 queue;
};

void* Function4072e0(Owner4072e0* owner);
