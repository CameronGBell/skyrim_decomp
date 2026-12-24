// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functione06d90, Pool_e06d90, State_e06d90, Methods_e06d90, methods, slots, request, prefix, current, storage, pending, g_pool_e06d90, Clear_e06d90, Initialize_e06d90, Release_e06d90: GUESS(low)
#pragma once

struct Pool_e06d90 {
    struct Methods_e06d90 {
        void* slots[10];
        void* (*request)(Pool_e06d90*, unsigned, unsigned);
    }* methods;
};

struct State_e06d90 {
    char prefix[16];
    void* current;
    char storage[160];
    bool pending;
};

extern Pool_e06d90* g_pool_e06d90;
extern void Clear_e06d90(void*);
extern void* Initialize_e06d90(void*, unsigned);
extern void Release_e06d90(void*);

void Functione06d90(State_e06d90* state);
