// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Owner15f1c60, Child15f1c60, ChildOps15f1c60, destroy, unknown, attach, ops, OwnerOps15f1c60, detach, mode, child, ApplyMode15f1c60, owner, Function15f1c60, replacement, old: GUESS(low)
#pragma once

#include <cstdint>

struct Owner15f1c60;
struct Child15f1c60;

struct ChildOps15f1c60 {
    void (*destroy)(Child15f1c60*, unsigned);
    void* unknown[8];
    void (*attach)(Child15f1c60*, Owner15f1c60*);
};

struct Child15f1c60 {
    ChildOps15f1c60* ops;
};

struct OwnerOps15f1c60 {
    void* unknown[13];
    void (*detach)(Owner15f1c60*, Child15f1c60*);
};

struct Owner15f1c60 {
    OwnerOps15f1c60* ops;
    char unknown[0x5c];
    unsigned mode;
    Child15f1c60* child;
};

extern "C" void ApplyMode15f1c60(Owner15f1c60* owner, unsigned mode);

void Function15f1c60(Owner15f1c60* owner, Child15f1c60* replacement);
