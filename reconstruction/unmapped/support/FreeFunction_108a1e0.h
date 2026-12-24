// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function108a1e0, Link_108a1e0, reserved, next, Node_108a1e0, prefix, value, unknown, LinkedNode_108a1e0, Provider_108a1e0, Methods_108a1e0, slots, get, methods, Handle_108a1e0, unknown00, provider, Source_108a1e0, unused, link, consume_108a1e0: GUESS(low)
#pragma once

struct Link_108a1e0 {
    void* reserved;
    void* next;
};

struct Node_108a1e0 {
    void* prefix[2];
    void* value;
    void* unknown;
};

struct LinkedNode_108a1e0 : Node_108a1e0, Link_108a1e0 {};

struct Provider_108a1e0;
struct Methods_108a1e0 {
    void* slots[4];
    Link_108a1e0* (*get)(Provider_108a1e0*);
};

struct Provider_108a1e0 {
    Methods_108a1e0* methods;
};

struct Handle_108a1e0 {
    void* unknown00[2];
    Provider_108a1e0* provider;
};

struct Source_108a1e0 {
    void* unused[2];
    Link_108a1e0* link;
};

extern "C" void consume_108a1e0(Link_108a1e0*);

void* Function108a1e0(Handle_108a1e0* handle, Source_108a1e0* source);
