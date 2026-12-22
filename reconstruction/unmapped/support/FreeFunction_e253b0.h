// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Node_e253b0, next, List_e253b0, head, tail, count, Pool_e253b0, PoolOps_e253b0, unknown, release, ops, g_pool_e253b0, Functione253b0: GUESS(low)
#pragma once

struct Node_e253b0 {
    Node_e253b0* next;
};

struct List_e253b0 {
    Node_e253b0* head;
    Node_e253b0* tail;
    unsigned short count;
};

struct Pool_e253b0;
struct PoolOps_e253b0 {
    void (*unknown[12])();
    void (*release)(Pool_e253b0*, Node_e253b0*);
};

struct Pool_e253b0 {
    const PoolOps_e253b0* ops;
};

extern "C" Pool_e253b0* g_pool_e253b0;

void Functione253b0(List_e253b0* list);
