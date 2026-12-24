// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functione18280, Dispatch_e18280, Resource_e18280, Pair_e18280, Manager_e18280, Operations_e18280, operations, reserved, release, dispatch, prefix, owner, data, tail, first, second, g_pairDispatch_e18280, g_baseDispatch_e18280, g_manager_e18280, Cleanup_e18280, Drop_e18280: GUESS(low)
#pragma once

struct Dispatch_e18280;
struct Manager_e18280;

struct Operations_e18280 {
    void* reserved[12];
    void (*release)(Manager_e18280*, void*);
};

struct Manager_e18280 {
    const Operations_e18280* operations;
};

struct Resource_e18280 {
    const Dispatch_e18280* dispatch;
    unsigned char prefix[0x18];
    void* owner;
    void* data;
    unsigned char tail[0x10];
};

struct Pair_e18280 {
    Resource_e18280 first;
    Resource_e18280 second;
};

extern "C" {
    extern const Dispatch_e18280 g_pairDispatch_e18280;
    extern const Dispatch_e18280 g_baseDispatch_e18280;
    extern Manager_e18280* g_manager_e18280;
    void Cleanup_e18280(Resource_e18280*);
    void Drop_e18280(void*);
}

void Functione18280(Pair_e18280* pair);
