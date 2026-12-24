// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functione6d310, Node_e6d310, Pool_e6d310, Release_e6d310, previous, next, reserved, payload, freeList: GUESS(low)
#pragma once

#include <cstdint>

struct Node_e6d310 {
    Node_e6d310* previous;
    Node_e6d310* next;
    std::uint64_t reserved[2];
    void* payload;
};

struct Pool_e6d310 {
    std::uint64_t reserved[3];
    Node_e6d310* freeList;
};

extern "C" void Release_e6d310(void* payload);

void Functione6d310(Node_e6d310* head, Pool_e6d310* pool);
