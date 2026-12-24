// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiond3f8c0, Resource_d3f8c0, references, Pool_d3f8c0, PoolOps_d3f8c0, reserved, release, ops, g_pool_d3f8c0, drop_d3f8c0: GUESS(low)
#pragma once

struct Resource_d3f8c0 {
    int references;
};

struct Pool_d3f8c0;

struct PoolOps_d3f8c0 {
    void* reserved[12];
    void (*release)(Pool_d3f8c0*, Resource_d3f8c0*);
};

struct Pool_d3f8c0 {
    const PoolOps_d3f8c0* ops;
};

extern "C" Pool_d3f8c0* g_pool_d3f8c0;

static inline void drop_d3f8c0(Resource_d3f8c0* resource)
{
    if (resource && --resource->references == 0)
        g_pool_d3f8c0->ops->release(g_pool_d3f8c0, resource);
}

void Functiond3f8c0(Resource_d3f8c0* const resources[3]);  // compared: 0xd3f8c0
