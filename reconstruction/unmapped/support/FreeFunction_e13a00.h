// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functione13a00, Node_e13a00, Object_e13a00, Pool_e13a00, Dispatch_e13a00, g_pool_e13a00, g_primary_e13a00, g_secondary_e13a00, g_base_e13a00, Close_e13a00, Cleanup_e13a00, handle, unknown, table, primary, secondary, node, release: GUESS(low)
#pragma once

struct Node_e13a00 {
    void* handle;
    void* unknown;
    const void* table;
};

struct Object_e13a00 {
    const void* primary;
    void* unknown[2];
    const void* secondary;
    Node_e13a00* node;
};

struct Pool_e13a00;
struct Dispatch_e13a00 {
    void* unknown[12];
    void (*release)(Pool_e13a00*, Node_e13a00*);
};

struct Pool_e13a00 {
    Dispatch_e13a00* table;
};

extern "C" {
    extern Pool_e13a00* g_pool_e13a00;
    extern const void* const g_primary_e13a00[];
    extern const void* const g_secondary_e13a00[];
    extern const void* const g_base_e13a00[];
    __declspec(dllimport) int Close_e13a00(void*);
    void Cleanup_e13a00(Object_e13a00*);
}

void Functione13a00(Object_e13a00* object);
