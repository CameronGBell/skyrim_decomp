// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiondfd660, Handle_dfd660, Object_dfd660, Pool_dfd660, PoolOps_dfd660, refs, object, ops, slots, release, destroy_dfd660, g_pool_dfd660: GUESS(low)
#pragma once

struct Object_dfd660 {
    unsigned refs;
};

struct Handle_dfd660 {
    Object_dfd660* object;
};

struct Pool_dfd660;
struct PoolOps_dfd660 {
    void (*slots[12])();
    void (*release)(Pool_dfd660*, Object_dfd660*);
};

struct Pool_dfd660 {
    PoolOps_dfd660* ops;
};

extern "C" void destroy_dfd660(Object_dfd660*);
extern "C" Pool_dfd660* g_pool_dfd660;

Handle_dfd660* Functiondfd660(Handle_dfd660* dest, const Handle_dfd660* source);
