// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function5b5970, Owner5b5970, Node5b5970, value5b5970, next5b5970, unknown5b5970, head5b5970, eligible5b5970, filter5b5970, rejects5b5970: GUESS(low)
#pragma once

struct Node5b5970 {
    void* value5b5970;
    Node5b5970* next5b5970;
};

struct Owner5b5970 {
    unsigned char unknown5b5970[0x440];
    Node5b5970 head5b5970;
};

extern "C" {
    bool eligible5b5970(Owner5b5970*);
    extern void* filter5b5970;
    bool rejects5b5970(void*, void*);
}

bool Function5b5970(Owner5b5970* owner);
