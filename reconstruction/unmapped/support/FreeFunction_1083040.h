// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1083040, Owner1083040, Item1083040, Context1083040, Guard1083040, prefix, lock, owner, item, active, acquire1083040, release1083040, process1083040: GUESS(low)
#pragma once

#include <cstdint>

struct Owner1083040 {
    unsigned char prefix[0x430];
    void* lock;
};

struct Item1083040 {
    unsigned char prefix[0x10];
    Owner1083040* owner;
};

struct Context1083040 {
    unsigned char prefix[0x10];
    Item1083040* item;
};

void acquire1083040(void* lock);
void release1083040(void* lock);
void process1083040(Item1083040* item);

struct Guard1083040 {
    Owner1083040* owner;
    unsigned active;

    inline explicit Guard1083040(Owner1083040* current) : owner(current), active(1)
    {
        if (owner && owner->lock)
            acquire1083040(owner->lock);
    }

    inline ~Guard1083040()
    {
        if (active && owner && owner->lock)
            release1083040(owner->lock);
    }
};

void Function1083040(Context1083040* context);
