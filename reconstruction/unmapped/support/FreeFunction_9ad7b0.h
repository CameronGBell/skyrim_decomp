// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Resource9ad7b0, ResourceOps9ad7b0, unknown, release, ops, Owner9ad7b0, OwnerOps9ad7b0, refresh, resource, Retain9ad7b0, Register9ad7b0, registry, owner, Function9ad7b0, incoming, old: GUESS(low)
#pragma once

#include <cstdint>

struct Resource9ad7b0;
struct ResourceOps9ad7b0 {
    void* unknown[69];
    void (*release)(Resource9ad7b0*);
};

struct Resource9ad7b0 {
    ResourceOps9ad7b0* ops;
};

struct Owner9ad7b0;
struct OwnerOps9ad7b0 {
    void* unknown[2];
    void (*refresh)(Owner9ad7b0*);
};

struct Owner9ad7b0 {
    OwnerOps9ad7b0* ops;
    void* unknown;
    Resource9ad7b0* resource;
};

extern "C" void Retain9ad7b0(Resource9ad7b0* resource);
extern "C" void Register9ad7b0(void* registry, Owner9ad7b0* owner);

void Function9ad7b0(Owner9ad7b0* owner, Resource9ad7b0** incoming, void** registry);
