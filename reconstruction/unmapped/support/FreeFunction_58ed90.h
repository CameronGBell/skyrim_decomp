// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function58ed90, List58ed90, Node58ed90, next, previous, payload, head, count, Release58ed90: GUESS(low)
#pragma once

#include <cstddef>

struct Node58ed90 {
    Node58ed90* next;
    Node58ed90* previous;
    unsigned char payload[16];
};

struct List58ed90 {
    Node58ed90* head;
    std::size_t count;
};

extern "C" void Release58ed90(void*);

void Function58ed90(List58ed90* list);
