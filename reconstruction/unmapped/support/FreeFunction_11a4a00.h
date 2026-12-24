// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function11a4a00, Pool_11a4a00, PoolMethods_11a4a00, pool_11a4a00, methods, release, Node_11a4a00, previous, next, links, unknown: GUESS(low)
#pragma once

#include <cstdint>

struct Pool_11a4a00;
struct PoolMethods_11a4a00 {
    void (*unknown[12])();
    void (*release)(Pool_11a4a00*, void*);
};
struct Pool_11a4a00 { PoolMethods_11a4a00* methods; };
extern "C" Pool_11a4a00* pool_11a4a00;

struct Node_11a4a00 {
    Node_11a4a00* previous;
    Node_11a4a00* next;
    Node_11a4a00* links;
};

void Function11a4a00(Node_11a4a00* root);  // compared: 0x11a4a00
