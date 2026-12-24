// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Value6eb8f0, prefix, key, Node6eb8f0, value, next, Owner6eb8f0, head, Function6eb8f0, owner: GUESS(low)
#pragma once

struct Value6eb8f0
{
    unsigned char prefix[0x20];
    int key;
};

struct Node6eb8f0
{
    Value6eb8f0* value;
    Node6eb8f0* next;
};

struct Owner6eb8f0
{
    unsigned char prefix[0x60];
    Node6eb8f0 head;
};

void Function6eb8f0(Owner6eb8f0* owner);
